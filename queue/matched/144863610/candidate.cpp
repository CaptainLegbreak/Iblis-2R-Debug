// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144863610;
struct Object_144863610_1;
struct Object_144863610_2;
struct Object_144863610_3;
struct Object_144863610_4;
struct Object_144863610_5;
struct Object_144869E40;
struct Object_14486D950_Arg3;
struct Object_14486D950_Arg3
{
    char _unk0x00[0x18];
};
struct Object_144863610_5
{
    void* _unk0x00[3];
};
struct Object_144863610_4
{
    char _unk0x00[0x28];
};
struct Object_144863610_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144863610_2
{
    void* _unk0x00[3];
};
struct Object_144863610_1
{
    void* _unk0x00[3];
};
struct Object_144863610
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000142A16D80(void*, int);   // 0x0000000142A16D80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000144869DA0(void*, void*);   // 0x0000000144869DA0
void* sub_0000000144869E40(Object_144869E40*, void*);   // 0x0000000144869E40
void* sub_000000014486A020(void*);   // 0x000000014486A020
void sub_000000014486AE30(void*, int, void*);   // 0x000000014486AE30
void* sub_000000014486D2F0(void*);   // 0x000000014486D2F0
void* sub_000000014486D820(void*, void*);   // 0x000000014486D820
void* sub_000000014486D900(void*);   // 0x000000014486D900
void* sub_000000014486D950(void*, void*, Object_14486D950_Arg3);   // 0x000000014486D950
void* sub_000000014486DB60(void*, void*, void*);   // 0x000000014486DB60
int sub_000000014486E0C0(void*);   // 0x000000014486E0C0
int sub_000000014486EE30(void*);   // 0x000000014486EE30
int sub_000000014486EEB0(void*);   // 0x000000014486EEB0
void sub_0000000144CB57B0(void*, void*);   // 0x0000000144CB57B0

// 0x0000000144863610
void sub_0000000144863610(Object_144863610* pArg1, int* pArg2, void* pArg3, void* pArg4)
{
    if (*pArg2 == 0)
    {
        Object_144869E40* pLocal1 = (Object_144869E40*)(&pArg1->n28);
        void* pLocal2 = sub_0000000144869E40(pLocal1, pArg4);
        sub_0000000144CB57B0(pLocal2, pArg3);
    }
    else
    {
        Buffer tLocal3;
        void* pLocal4 = sub_000000014033DC20(sub_0000000142A16D80(&tLocal3, sub_000000014486EEB0(pArg4)));
        Buffer tLocal5;
        void* pLocal6 = sub_000000014033DC20(sub_0000000142A16D80(&tLocal5, sub_000000014486EE30(pArg4)));
        Buffer tLocal7;
        void* pLocal8 = sub_000000014033DC20(sub_0000000142A16D80(&tLocal7, sub_000000014486E0C0(pArg4)));
        int nLocal9 = *pArg2;
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\ResourcesHandler.cpp", 125, (char const*)"GetContentHandle RPC failed with error %u, %s, %s, %s", nLocal9, pLocal8, pLocal6, pLocal4);
        FreeBuffer(tLocal7);
        FreeBuffer(tLocal5);
        FreeBuffer(tLocal3);
    }
    void* pLocal10 = &pArg1->n48;
    Object_144863610_1 tLocal11;
    sub_000000014486DB60(pLocal10, &tLocal11, pArg4);
    void* pLocal12 = &pArg1->n48;
    Object_144863610_2 tLocal13;
    if (sub_0000000144869DA0(&tLocal11, sub_000000014486D820(pLocal12, &tLocal13)))
    {
        void* pLocal14 = &((Object_144863610_3*)sub_000000014486A020(&tLocal11))->n28;
        Object_144863610_4* pLocal15 = (Object_144863610_4*)sub_000000014486D2F0(pLocal14);
        for (Object_144863610_4* pLocal16 = (Object_144863610_4*)sub_000000014486D900(pLocal14); pLocal15 != pLocal16; ++pLocal15)
        {
            Object_144863610_4* pLocal17 = pLocal15;
            sub_000000014486AE30(pLocal17, *pArg2, pArg3);
        }
        void* pLocal18 = &pArg1->n48;
        Object_144863610_1 tLocal19;
        tLocal19 = tLocal11;
        Object_144863610_5 tLocal20;
        sub_000000014486D950(pLocal18, &tLocal20, *(Object_14486D950_Arg3*)(&tLocal19));
    }
}
