// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140B9C500;
struct Object_140B9C500_1;
struct Object_140B9C500_2;
struct Object_140B9C500_3;
struct Object_140B9C500_4;
struct Object_140B9C500
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x31];
    void* p138;                         // 0x138
    char _unk0x140[0x50];
    unsigned char n190;                 // 0x190
};
struct Object_140B9C500_1
{
    void* p00;                          // 0x00
};
struct Object_140B9C500_2
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
};
#pragma pack(push, 1)
struct Object_140B9C500_3
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)
struct Object_140B9C500_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x2B0];
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0x36F];
    void* p628;                         // 0x628
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
int sub_0000000140A09D70(void*, int);   // 0x0000000140A09D70
void sub_0000000140A0A630(void*, int*, int*, int*);   // 0x0000000140A0A630
void D2GAME_UpdatePlayerItems(void*, void*, int);   // 0x0000000140C65320
void D2GAME_SendPacket0x53(void*, void*);   // 0x0000000140C78870
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140B9C500
void GAME_UpdateEnvironment(Object_140B9C500* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->n106); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n190;
        if (!((Object_140B9C500_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            continue;
        }
        void* pLocal3 = &pArg1->n190;
        if (sub_0000000140A09D70(((Object_140B9C500_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nLocal1))->p00, nLocal1))
        {
            void* pLocal4 = &pArg1->n190;
            int nLocal6;
            int nLocal5;
            Object_140B9C500_2 tLocal7;
            sub_0000000140A0A630(((Object_140B9C500_1*)((Class_140BA3D00*)pLocal4)->operator[]((void*)(long long)nLocal1))->p00, &nLocal5, &nLocal6, (int*)(&tLocal7));
            Object_140B9C500_3 tLocal8;
            tLocal8.n00 = 83;
            tLocal8.n01 = nLocal5;
            tLocal8.n05 = nLocal6;
            tLocal8.n09 = tLocal7.n00;
            Object_140B9C500_4* pLocal9 = (Object_140B9C500_4*)pArg1->p138;
            while (pLocal9)
            {
                void* pLocal10 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal9, 0);
                if (pLocal10)
                {
                    D2GAME_UpdatePlayerItems(pArg1, pLocal10, 1);
                    if (pLocal9->n04 == 4 && pLocal9->n2B8 == nLocal1)
                    {
                        D2GAME_SendPacket0x53(pLocal9, &tLocal8);
                    }
                }
                pLocal9 = (Object_140B9C500_4*)pLocal9->p628;
            }
        }
    }
}
