import pandas as pd
import numpy as np
import matplotlib.pyplot as plt

# print(expenditure_data)

# Calculate gross expenditure in a day X
# gross_expenditure_per_day = expenditure_data.pivot_table(index="Log_date", values="Item_price", aggfunc="sum")
# print(gross_expenditure_per_day)
expenditure_data = pd.read_csv("../expenditure.csv")

def load_csv()->None:
    print(expenditure_data)
     # Add summations column
    grouped_data = expenditure_data.groupby("Log_date")["Item_price"].sum()
    print(grouped_data.values)
def analyze_cat_spending():
    cat_per_day = expenditure_data.pivot_table(
        index="Log_date",
        columns="Item_category",
        values="Item_price",
        fill_value=0,
        aggfunc="sum"
    )

    print(cat_per_day)
    # print(cat_per_day.columns)
    # print(cat_per_day.values)

if __name__ == '__main__':
    # load_csv()
    arr = np.array([1,2,3,4,5,6,7,8])
    
    arr_= arr.reshape(1, 8)
    print(arr_)
