// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B5BF0;
struct Type_143F68A70;
struct Type_143F68A70
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                 // 0x168
    char _unk0x169[0xAEF];
    int nC58;                           // 0xC58
    unsigned char nC5C;                 // 0xC5C
    char _unk0xC5D[0x3];
    int nC60;                           // 0xC60
    unsigned char nC64;                 // 0xC64
    char _unk0xC65[0x3];
    unsigned char nC68;                 // 0xC68
    char _unk0xC69[0xF];
    int nC78;                           // 0xC78
    int nC7C;                           // 0xC7C
    int nC80;                           // 0xC80
    char _unk0xC84[0x4];
    void* pC88;                         // 0xC88
    void* pC90;                         // 0xC90
    void* pC98;                         // 0xC98
    unsigned char nCA0;                 // 0xCA0
    char _unk0xCA1[0x17];
    void* pCB8;                         // 0xCB8
    unsigned char nCC0;                 // 0xCC0
    unsigned char nCC1;                 // 0xCC1
};

extern char g_00000001489CBE60[];   // 0x00000001489CBE60
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140600DA0(void*, int, int, int, int);   // 0x0000000140600DA0
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
void sub_0000000143F689C0(void*);   // 0x0000000143F689C0
namespace Object_140C448F0
{
void Object_140C448F0(void*);   // 0x0000000143F689F0
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x0000000143F68A70
void* Object_143F694D0(Type_143F68A70* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CBE60;
    VectorConstructorIterator((long long)(&pArg1->n168), 400, 7, (void(*)(void*))Object_140C448F0::Object_140C448F0);
    pArg1->nC58 = 0;
    pArg1->nC5C = 0;
    pArg1->nC60 = 0;
    pArg1->nC64 = 0;
    void* pLocal1 = &pArg1->nC68;
    sub_0000000140600DA0(pLocal1, 0, 0, 0, 0);
    pArg1->nC78 = 0;
    pArg1->nC7C = 0;
    pArg1->nC80 = 0x7FFFFFFF;
    pArg1->pC88 = 0;
    pArg1->pC90 = 0;
    pArg1->pC98 = 0;
    sub_0000000143F689C0(&pArg1->nCA0);
    pArg1->pCB8 = 0;
    pArg1->nCC0 = 0;
    pArg1->nCC1 = 0;
    return pArg1;
}
