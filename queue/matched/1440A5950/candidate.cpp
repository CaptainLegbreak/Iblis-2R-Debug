// 0x00000001440A5950
int sub_00000001440A5950(void* p, long long* a, int* b)
{
    if (a)
        *a = *reinterpret_cast<long long*>(reinterpret_cast<char*>(p) + 0x98);
    if (b)
        *b = *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0xa0);
    return 0;
}
