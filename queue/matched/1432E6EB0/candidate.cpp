// The code of 0x0000000143321880 with other addresses and constants; the names are placeholders.
struct Object_1432E6EB0;
struct Object_1432E6EB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

extern char g_000000014819E038[];   // 0x000000014819E038
void sub_00000001432E74F0(void*);   // 0x00000001432E74F0

// 0x00000001432E6EB0
void* sub_00000001432E6EB0(Object_1432E6EB0* pArg1)
{
    sub_00000001432E74F0(pArg1);
    pArg1->p00 = g_000000014819E038;
    pArg1->p20 = 0;
    return pArg1;
}
