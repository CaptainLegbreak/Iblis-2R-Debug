// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432149A0;
struct Object_14320F150;
struct Object_14320F150
{
    char _unk0x00[0x2A8];
    void* p2A8;                         // 0x2A8
    void* p2B0;                         // 0x2B0
    void* p2B8;                         // 0x2B8
    void* p2C0;                         // 0x2C0
    void* p2C8;                         // 0x2C8
};

void sub_00000001432148F0(void*, int, int, int);   // 0x00000001432148F0
void sub_00000001432149A0(Object_1432149A0*);   // 0x00000001432149A0
void sub_00000001432149D0(void*);   // 0x00000001432149D0
void sub_0000000143214B80(void*);   // 0x0000000143214B80
void sub_00000001432154F0(void*);   // 0x00000001432154F0

// 0x000000014320F150
void sub_000000014320F150(Object_14320F150* pArg1)
{
    pArg1->p2A8 = (void*)sub_00000001432148F0;
    pArg1->p2B8 = (void*)sub_00000001432149D0;
    pArg1->p2C0 = (void*)sub_0000000143214B80;
    pArg1->p2C8 = (void*)sub_00000001432154F0;
    pArg1->p2B0 = (void*)sub_00000001432149A0;
}
