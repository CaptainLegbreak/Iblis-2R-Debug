// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_143C143D0;
struct Object_143C190A0;
struct Object_143C192C0;
struct Object_143C19740;
struct Object_143C197C0;
struct Object_143E85290;
struct Object_143E85290
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x1];
    unsigned short n122;                    // 0x122
    unsigned char n124;                     // 0x124
    char _unk0x125[0xCC3];
    unsigned char nDE8;                     // 0xDE8
    char _unk0xDE9[0xA];
    unsigned char nDF3;                     // 0xDF3
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x647];
    unsigned char n647;                     // 0x647
    char _unk0x648[0x14];
    unsigned short wFlags65C;               // 0x65C
    char _unk0x65E[0x370];
    unsigned char n9CE;                     // 0x9CE
    unsigned char n9CF;                     // 0x9CF
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140C81F40(unsigned char);   // 0x0000000140C81F40
void sub_0000000143C143D0(Object_143C143D0*, unsigned char);   // 0x0000000143C143D0
void sub_0000000143C14410(void*, unsigned char);   // 0x0000000143C14410
void sub_0000000143C190A0(Object_143C190A0*, unsigned char);   // 0x0000000143C190A0
void sub_0000000143C190E0(void*, int);   // 0x0000000143C190E0
void sub_0000000143C192C0(Object_143C192C0*, int);   // 0x0000000143C192C0
void sub_0000000143C19740(Object_143C19740*, unsigned char);   // 0x0000000143C19740
void sub_0000000143C19780(void*, unsigned char);   // 0x0000000143C19780
void sub_0000000143C197C0(Object_143C197C0*, unsigned char);   // 0x0000000143C197C0
void* sub_0000000143E8C490(void*, void*);   // 0x0000000143E8C490
bool sub_0000000143E8D7E0(void*, int);   // 0x0000000143E8D7E0
void* sub_0000000143E8F0F0(void*);   // 0x0000000143E8F0F0
void* sub_0000000143E90690(void*, void*);   // 0x0000000143E90690
void* sub_0000000143E90A00(void*, void*);   // 0x0000000143E90A00
void* sub_0000000143E90AB0(void*, void*);   // 0x0000000143E90AB0

// 0x0000000143E85290
void sub_0000000143E85290(Object_143C19740* pArg1, Object_143C143D0* pArg2, Object_143E85290* pArg3)
{
    sub_0000000143C19740(pArg1, 1);
    sub_0000000143C14410(pArg2, g_000000014A890FD4 == 1 ? true : false);
    D2ClientGlobalsStrc* pLocal1 = GetGlobalInitParams();
    unsigned char nLocal2 = pArg3 ? pArg3->n120 : pLocal1->n9CE;
    switch (nLocal2)
    {
    case 0:
        sub_0000000143E90690(pArg2, (void*)"amazon");
        break;
    case 1:
        sub_0000000143E90690(pArg2, (void*)"sorceress");
        break;
    case 2:
        sub_0000000143E90690(pArg2, (void*)"necromancer");
        break;
    case 3:
        sub_0000000143E90690(pArg2, (void*)"paladin");
        break;
    case 4:
        sub_0000000143E90690(pArg2, (void*)"barbarian");
        break;
    case 5:
        sub_0000000143E90690(pArg2, (void*)"druid");
        break;
    case 6:
        sub_0000000143E90690(pArg2, (void*)"assassin");
        break;
    case 7:
        sub_0000000143E90690(pArg2, (void*)"warlock");
    }
    switch (g_000000014A890FD4)
    {
    case 0:
        sub_0000000143E90AB0(pArg1, (void*)"single_player");
        break;
    case 1:
        sub_0000000143E90AB0(pArg1, (void*)"bnet");
        break;
    case 2:
        sub_0000000143E90AB0(pArg1, (void*)"tcpip");
        break;
    case 3:
        sub_0000000143E90AB0(pArg1, (void*)"bnet_open");
    }
    unsigned short nLocal3 = pLocal1->wFlags65C;
    unsigned char nLocal4 = pLocal1->n9CF;
    unsigned char nLocal5 = pLocal1->n647;
    unsigned char nLocal6 = 0;
    unsigned char nLocal7 = 1;
    if (pArg3)
    {
        nLocal4 = pArg3->n124;
        nLocal3 = pArg3->n122;
        nLocal5 = pArg3->nDF3;
        void** pLocal8 = (void**)sub_0000000143E8F0F0(&pArg3->nDE8);
        if (*pLocal8)
        {
            void* pLocal9;
            sub_0000000143E8C490(&pLocal9, pLocal8);
            if (sub_0000000143E8D7E0(&pLocal9, 40))
            {
                nLocal7 = 0;
                nLocal6 = 1;
            }
            else if (sub_0000000143E8D7E0(&pLocal9, 28))
                nLocal7 = 5;
            else if (sub_0000000143E8D7E0(&pLocal9, 23))
                nLocal7 = 4;
            else if (sub_0000000143E8D7E0(&pLocal9, 15))
                nLocal7 = 3;
            else if (sub_0000000143E8D7E0(&pLocal9, 7))
                nLocal7 = 2;
        }
    }
    if (!nLocal5)
        sub_0000000143E90A00(pArg1, (void*)"normal");
    else if (nLocal5 == 1)
        sub_0000000143E90A00(pArg1, (void*)"nightmare");
    else if (nLocal5 == 2)
        sub_0000000143E90A00(pArg1, (void*)"hell");
    sub_0000000143C143D0(pArg2, nLocal3 & 4 ? true : false);
    sub_0000000143C19780(pArg1, Byte(nLocal4) != Byte(1) ? true : false);
    sub_0000000143C197C0((Object_143C197C0*)pArg1, nLocal3 & 0x40 ? true : false);
    sub_0000000143C190A0((Object_143C190A0*)pArg1, nLocal6);
    sub_0000000143C190E0(pArg1, nLocal7);
    sub_0000000143C192C0((Object_143C192C0*)pArg1, sub_0000000140C81F40(nLocal4));
}
