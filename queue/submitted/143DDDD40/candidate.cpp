// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143C67050;
struct Object_143C67A90;
struct Object_143C67AC0;
struct Object_143C67B70;
struct Object_143C67B90;
struct Object_143C67BB0;
struct Object_143C67BF0;
struct Object_143C67C10;
struct Object_143C67C30;
struct Object_143C67C50;
struct Object_143C67CB0;
struct Object_143DDDD40;
struct Object_143DDDD40
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x9C];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x2F];
    unsigned short nD8;                     // 0xD8
    char _unk0xDA[0x6];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    int n108;                               // 0x108
    char _unk0x10C[0x4];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x27];
    unsigned char n138;                     // 0x138
    unsigned char n139;                     // 0x139
    char _unk0x13A[0x2];
    int n13C;                               // 0x13C
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_143C67050
{
    char _unk0x00[0x100];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140386370(void*);   // 0x0000000140386370
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000140678E30(void*);   // 0x0000000140678E30
bool sub_0000000140868030(void*);   // 0x0000000140868030
void* sub_0000000140868050(void*);   // 0x0000000140868050
float sub_0000000140F82350(void*);   // 0x0000000140F82350
int sub_0000000140FB6790();   // 0x0000000140FB6790
void* sub_000000014162A110(void*);   // 0x000000014162A110
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C64BA0(void*);   // 0x0000000143C64BA0
void* sub_0000000143C67050(Object_143C67050*, unsigned char);   // 0x0000000143C67050
void* sub_0000000143C67A60(void*, void*);   // 0x0000000143C67A60
void* sub_0000000143C67A90(Object_143C67A90*, void*);   // 0x0000000143C67A90
void* sub_0000000143C67AC0(Object_143C67AC0*, void*);   // 0x0000000143C67AC0
void sub_0000000143C67B00(void*, int, int);   // 0x0000000143C67B00
void sub_0000000143C67B70(Object_143C67B70*, unsigned char);   // 0x0000000143C67B70
void sub_0000000143C67B90(Object_143C67B90*, int);   // 0x0000000143C67B90
void sub_0000000143C67BB0(Object_143C67BB0*, unsigned char);   // 0x0000000143C67BB0
void sub_0000000143C67BF0(Object_143C67BF0*, unsigned char);   // 0x0000000143C67BF0
void sub_0000000143C67C10(Object_143C67C10*, unsigned char);   // 0x0000000143C67C10
void sub_0000000143C67C30(Object_143C67C30*, unsigned char);   // 0x0000000143C67C30
void sub_0000000143C67C50(Object_143C67C50*, unsigned char);   // 0x0000000143C67C50
void sub_0000000143C67CB0(Object_143C67CB0*, int);   // 0x0000000143C67CB0
void sub_0000000143DD7770(void*, int, void*, void*);   // 0x0000000143DD7770
void* sub_0000000143DDF670(void*, void*);   // 0x0000000143DDF670

// 0x0000000143DDDD40
void sub_0000000143DDDD40(Object_143DDDD40* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned short nArg5, void* pArg6, int nArg7, void* pArg8, unsigned char nArg9, void* pArg10, int nArg11, int nArg12, void* pArg13, void* pArg14, void* pArg15, void* pArg16, unsigned char nArg17, unsigned char nArg18, unsigned char nArg19, unsigned char nArg20, int nArg21, unsigned char nArg22)
{
    pArg1->n13C = nArg21;
    if (!pArg2)
    {
        if (pArg1->n08 == 2)
        {
            sub_0000000143DDF670(&pArg1->nA8, pArg4);
            pArg1->nD8 = nArg5;
            Erase(&pArg1->nE0, pArg6);
            pArg1->n108 = nArg7;
            sub_0000000140387B90((LootFilterString*)(&pArg1->n110), pArg8);
            pArg1->n138 = nArg9;
            pArg1->n139 = nArg20;
            if (nArg17)
            {
                Object_143C67050 tLocal1;
                sub_0000000143C67050(&tLocal1, nArg22);
                sub_0000000143C67B90((Object_143C67B90*)(&tLocal1), (unsigned int)(nArg11 & 0x3000) >> 12);
                sub_0000000143C67BF0((Object_143C67BF0*)(&tLocal1), nArg11 & 0x800 ? true : false);
                sub_0000000143C67BB0((Object_143C67BB0*)(&tLocal1), nArg11 & 0x200000 ? true : false);
                sub_0000000143C67A60(&tLocal1, pArg14);
                sub_0000000143C67A90((Object_143C67A90*)(&tLocal1), pArg15);
                Buffer tLocal2;
                unsigned char nLocal3;
                sub_00000001403353E0(&tLocal2, (void const*)pArg16, (unsigned long long)sub_0000000140335370(&nLocal3));
                sub_0000000143C67AC0((Object_143C67AC0*)(&tLocal1), &tLocal2);
                FreeBuffer(tLocal2);
                sub_0000000143C67C50((Object_143C67C50*)(&tLocal1), nArg18);
                sub_0000000143C67B70((Object_143C67B70*)(&tLocal1), nArg19);
                sub_0000000143C67C10((Object_143C67C10*)(&tLocal1), nArg11 & 0x400000 ? true : false);
                sub_0000000143C67CB0((Object_143C67CB0*)(&tLocal1), sub_0000000140FB6790());
                sub_0000000143C67C30((Object_143C67C30*)(&tLocal1), 0);
                if (sub_0000000140868030(pArg13) && *(int*)sub_0000000140868050(pArg13) != 0 && nArg12 != 255)
                {
                    int nLocal4 = nArg12 + *(int*)sub_0000000140868050(pArg13);
                    int nLocal5 = nArg12 - *(int*)sub_0000000140868050(pArg13);
                    sub_0000000143C67B00(&tLocal1, nLocal5, nLocal4);
                }
                sub_0000000143C64BA0(sub_000000014162A110(&tLocal1));
                sub_0000000140F82350(&tLocal1);
            }
        }
    }
    else
    {
        void* pLocal6 = sub_000000014033DC20(pArg3);
        void* pLocal7 = sub_000000014033DC20(pArg10);
        LogWrite((char const*)"JoinError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\GameConnectionObject.cpp", 242, (char const*)"Failed to join game: %d with character: %s Error: %lu Message: %s", nArg7, pLocal7, pArg2, pLocal6);
        sub_0000000143DD7770(pArg1, 10, pArg2, nullptr);
    }
    sub_0000000140678E30(pArg13);
    sub_0000000140386370(pArg14);
    sub_0000000140386370(pArg15);
}
