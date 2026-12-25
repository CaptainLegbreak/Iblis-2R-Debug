// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1457E2A80;
struct Object_1457E2A80_1;
struct Object_1457E2A80_2;
struct Object_1457E2A80
{
    void* _unk0x00[5];
};
struct Object_1457E2A80_1
{
    long long _unk0x00[5];
};
struct Object_1457E2A80_2
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140396860(void*);   // 0x0000000140396860
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void sub_0000000143791430(void**);   // 0x0000000143791430
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
void sub_00000001457E1AD0(void*, unsigned char);   // 0x00000001457E1AD0
void sub_00000001457E2370(void*, void*, void*);   // 0x00000001457E2370
void* sub_00000001457E24F0(void*, void*, void*, unsigned char);   // 0x00000001457E24F0

// 0x00000001457E2A80
bool sub_00000001457E2A80(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001403975D0(pArg2))
    {
        return false;
    }
    Object_1457E2A80 tLocal1;
    InlineString16(&tLocal1);
    Object_1457E2A80_1 tLocal2;
    InlineString16(&tLocal2);
    Object_1457E2A80_2 tLocal3;
    sub_00000001457E24F0(&tLocal3, pArg1, pArg2, 0);
    sub_00000001457E2370(&tLocal3, &tLocal1, &tLocal2);
    sub_00000001457E1AD0(&tLocal1, 0);
    void* pLocal4;
    sub_00000001437905E0(&pLocal4);
    int nLocal5 = sub_0000000143791140(&pLocal4, sub_000000014033DC20(&tLocal3), 4, 0);
    if (sub_000000014033AD30(&nLocal5))
    {
        int nLocal6 = 0;
        int nLocal7 = (int)(long long)sub_000000014039A0F0(pArg3);
        void* pLocal8 = sub_0000000140396860(pArg3);
        int nLocal9 = bcWriteFile(&pLocal4, pLocal8, nLocal7, &nLocal6);
        sub_0000000143791430(&pLocal4);
        bool nLocal10 = sub_000000014033AD30(&nLocal9) != 0;
        sub_0000000143790650(&pLocal4);
        FreeBuffer(*(Buffer*)(&tLocal3));
        FreeBuffer(*(Buffer*)(&tLocal2));
        FreeBuffer(*(Buffer*)(&tLocal1));
        return (bool)nLocal10;
    }
    unsigned char nLocal11 = 0;
    sub_0000000143790650(&pLocal4);
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return *(bool*)&nLocal11;
}
