temp = num;
    do
    {
        if ((temp & 1U) == 1)
        {
            count_of_ones++;
        }
        else
        {
            count_of_Zeros++;
        }

        temp >>= 1;
    } w