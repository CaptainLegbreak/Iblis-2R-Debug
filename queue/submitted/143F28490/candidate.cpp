// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406463D0;
struct Object_1415FD020;
struct Object_143F28490;
struct Object_143F28490
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    char _unk0x178[0x38];
    void* p1B0;                         // 0x1B0
};

bool sub_00000001406463D0(Object_1406463D0*);   // 0x00000001406463D0
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void* sub_0000000143F252F0(void*);   // 0x0000000143F252F0

// 0x0000000143F28490
void sub_0000000143F28490(Object_143F28490* pArg1)
{
    void* pLocal1 = sub_0000000143F252F0(pArg1->p170);
    if (pLocal1 && pArg1->p1B0)
    {
        void* pLocal2 = pArg1->p1B0;
        unsigned char nLocal3 = (unsigned char)sub_00000001406463D0((Object_1406463D0*)pLocal1);
        sub_00000001415FBDC0((Object_1415FD020*)pLocal2, nLocal3);
    }
}
