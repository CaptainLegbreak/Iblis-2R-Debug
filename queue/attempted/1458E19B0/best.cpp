void sub_00000001458E4950(void* p); // 0x00000001458E4950

// 0x00000001458E19B0
void sub_00000001458E19B0(void** pp)
{
    if (*pp)
        sub_00000001458E4950(*pp);
    *pp = 0;
}
