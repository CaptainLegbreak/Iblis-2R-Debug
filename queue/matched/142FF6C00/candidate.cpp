// The code of 0x0000000142FFCD60 with other addresses and constants; the names are placeholders.
struct Object_142FF6C00;
struct Object_142FF6C00
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410E1FA0(void*);   // 0x00000001410E1FA0
void sub_0000000142F5A520(void*, void*);   // 0x0000000142F5A520

// 0x0000000142FF6C00
void sub_0000000142FF6C00(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x3F0, pArg1);
    void* pLocal2 = ((Object_142FF6C00*)sub_00000001410E1FA0(pArg2))->p00;
    sub_0000000142F5A520(pLocal1, pLocal2);
}
