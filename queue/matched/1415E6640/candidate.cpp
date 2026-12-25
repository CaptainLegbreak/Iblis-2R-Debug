// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Object_1406A3D90;
struct Object_1415E6640;
struct Object_1415E6640
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x287];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x27];
    unsigned char n338;                     // 0x338
    char _unk0x339[0x127];
    unsigned char n460;                     // 0x460
    char _unk0x461[0x27];
    unsigned char n488;                     // 0x488
    char _unk0x489[0xC7];
    Object_1406A3D90* p550;                 // 0x550
};

extern char g_0000000145FA6AE8[];   // 0x0000000145FA6AE8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_00000001406A3D90(Object_1406A3D90*);   // 0x00000001406A3D90
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
float sub_00000001415B0190(void*);   // 0x00000001415B0190
void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
void sub_00000001415CD1C0(void*, void*);   // 0x00000001415CD1C0
float sub_00000001415E89A0(void*);   // 0x00000001415E89A0

// 0x00000001415E6640
float sub_00000001415E6640(Object_1415E6640* pArg1)
{
    pArg1->p00 = g_0000000145FA6AE8;
    D2UIManagerStrc* pLocal1 = sub_000000014158F8B0();
    sub_00000001415CD1C0(pLocal1, pArg1);
    if (pArg1->p550 && (void*)sub_00000001406A3D90(pArg1->p550) == (void*)pArg1)
    {
        Object_1406A3D90* pLocal2 = pArg1->p550;
        sub_00000001415B5F10(pLocal2, nullptr);
    }
    VectorDestructorIterator(&pArg1->n488, 40, 4, (void(*)(void*))(void*)FreeBuffer);
    FreeBuffer(*(Buffer*)(&pArg1->n460));
    sub_00000001415E89A0(&pArg1->n338);
    FreeBuffer(*(Buffer*)(&pArg1->n310));
    FreeBuffer(*(Buffer*)(&pArg1->n88));
    return sub_00000001415B0190(pArg1);
}
