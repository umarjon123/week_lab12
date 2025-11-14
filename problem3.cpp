bool is_mirrored(const int* a, const int* b, int size)
{

    const int* p1 = a;


    const int* p2 = b + size - 1;

    for (int i = 0; i < size; i++)
    {
        if (*p1 != *p2)
            return false;

        p1++;
        p2--;
    }

    return true;
}
