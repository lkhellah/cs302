int main()
{
    int return_value = selective_add(2,3,10)
    print("total from selective_add is: ", value)

    return 0
}

int selective_add(int x, int y, int n)
{
    int total = 0
    for(int i = 0; i < n; ++i)
        if i % 2 == 0
            total += x
        else
            total += y
    return total
}

if __name__== "__main__":
    main()