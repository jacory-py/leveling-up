def file_organizer(file_list):
    organized_files = {}
    for file in file_list:
        file_extension = file.split('.')[-1]
        if file_extension not in organized_files:
            organized_files[file_extension] = []
        organized_files[file_extension].append(file)
    return organized_files
