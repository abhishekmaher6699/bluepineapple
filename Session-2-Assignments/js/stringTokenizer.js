function splitString(str) {
    let delimiter = " "
    let array = []

    while (str.length > 0) {
        let index = str.indexOf(delimiter)
        if (index == -1) {
            array.push(str)
            break
        }
        array.push(str.substring(0, index))
        str = str.substring(index + 1)
    }
    return array
}

a = "This is a string"
splitArray = splitString(a)
console.log(splitArray)