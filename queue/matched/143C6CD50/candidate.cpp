// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143C643E0;
struct Object_143C78BD0;
struct Object_143D07380;
struct Object_143C6CD50;
struct Object_143C6CD50_1;
struct Object_143C6CD50_2;
struct Object_143C6CD50_3;
struct Object_143C6CD50_4;
struct Object_143C6CD50
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x6F];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x2F];
    unsigned char n118;                 // 0x118
    unsigned char n119;                 // 0x119
    char _unk0x11A[0x6];
};
struct Object_143C6CD50_1
{
    char _unk0x00[0x330];
    unsigned char n330;                 // 0x330
};
struct Object_143C6CD50_2
{
    int n00;                            // 0x00
};
struct Object_143C6CD50_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143C6CD50_4
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148599891[];   // 0x0000000148599891
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
float sub_0000000143C643E0(Object_143C643E0*);   // 0x0000000143C643E0
void* sub_0000000143C78BD0(Object_143C78BD0*, void*, void*);   // 0x0000000143C78BD0
bool sub_0000000143C81A10(void*, void*);   // 0x0000000143C81A10
void* sub_0000000143D07380(Object_143D07380*);   // 0x0000000143D07380

// 0x0000000143C6CD50
unsigned char sub_0000000143C6CD50(Object_143C6CD50_1* pArg1, Object_143C6CD50_2* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_143C6CD50_3* pArg6, Object_143C6CD50_4* pArg7)
{
    unsigned char nLocal1 = 0;
    Object_143C6CD50 tLocal2;
    sub_0000000143D07380((Object_143D07380*)(&tLocal2.n30));
    void* pLocal3 = &pArg1->n330;
    if (sub_0000000143C81A10(pLocal3, &tLocal2.n30))
    {
        nLocal1 = 1;
        pArg2->n00 = tLocal2.n30;
        sub_00000001415C2CC0(pArg3, &tLocal2.n38);
        String_000000014005D040(pArg4, sub_0000000143C78BD0((Object_143C78BD0*)(&tLocal2.n78), &tLocal2, g_0000000148599891));
        FreeBuffer(*(Buffer*)(&tLocal2));
        Erase(pArg5, &tLocal2.nE8);
        pArg6->n00 = tLocal2.n118;
        pArg7->n00 = tLocal2.n119;
    }
    unsigned char nLocal4 = nLocal1;
    sub_0000000143C643E0((Object_143C643E0*)(&tLocal2.n30));
    return (unsigned char)nLocal4;
}
