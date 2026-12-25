// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074B6D0;
struct Object_143ECFE30;
struct Object_143EECFC0;
struct Object_143EECBF0;
struct Object_143EECBF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x1D0];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x27];
    unsigned char n200;                 // 0x200
    char _unk0x201[0xD8];
    unsigned char n2D9;                 // 0x2D9
};

extern char g_00000001489B5860[];   // 0x00000001489B5860
void* sub_000000014074B6D0(Object_14074B6D0*);   // 0x000000014074B6D0
void* sub_0000000143ECFE30(Object_143ECFE30*, void*, void*);   // 0x0000000143ECFE30
void sub_0000000143EEC9C0(void*);   // 0x0000000143EEC9C0
void* sub_0000000143EECFC0(Object_143EECFC0*);   // 0x0000000143EECFC0

// 0x0000000143EECBF0
void* Object_143EEE2F0(Object_143EECBF0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30((Object_143ECFE30*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B5860;
    sub_0000000143EEC9C0(&pArg1->n1D8);
    sub_0000000143EECFC0((Object_143EECFC0*)(&pArg1->n200));
    sub_000000014074B6D0((Object_14074B6D0*)(&pArg1->n2D9));
    return pArg1;
}
