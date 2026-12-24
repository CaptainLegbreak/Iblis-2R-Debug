// 0x00000001440A3F30
int sub_00000001440A3F30(void* p, int* out)
{
    if (!out)
        return 0x25;
    *out = *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x38);
    return 0;
}
