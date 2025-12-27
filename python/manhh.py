import os
import pandas as pd

# === Step 1: Set your folder path ===
folder_path = 'path_to_your_folder'  # Change this to your folder containing Excel files
output_file = 'combined_cleaned.xlsx'

# === Step 2: Collect all Excel files ===
excel_files = [file for file in os.listdir(folder_path) if file.endswith('.xlsx')]

# === Step 3: Read and combine ===
combined_df = pd.DataFrame()

for file in excel_files:
    file_path = os.path.join(folder_path, file)
    try:
        df = pd.read_excel(file_path)
        combined_df = pd.concat([combined_df, df], ignore_index=True)
    except Exception as e:
        print(f"Error reading {file}: {e}")

# === Step 4: Drop duplicates ===
combined_df.drop_duplicates(inplace=True)

# === Step 5: Save the cleaned data ===
output_path = os.path.join(folder_path, output_file)
combined_df.to_excel(output_path, index=False)

print(f"Combined file saved as: {output_path}")
