// 0x00000001440A8A90
int sub_00000001440A8A90(void* p, int* out)
{
    if (!out)
        return 0x25;
    *out = *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x4c);
    return 0;
}
