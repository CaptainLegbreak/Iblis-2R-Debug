// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct Object_140B92200;
struct UNIT;
struct Object_140B92200
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140B92200** pMonsterData;        // 0x10
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x31];
    D2ClientStrc* p138;                     // 0x138
};

extern void* g_0000000149E92DE0;   // 0x0000000149E92DE0
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140B90C40(void*, void*, int);   // 0x0000000140B90C40
void* sub_0000000140B91170();   // 0x0000000140B91170
void sub_0000000140B92180(int);   // 0x0000000140B92180
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
int sub_0000000140CC8CD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8CD0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
int sub_0000000140CC9800(D2GameStrc*, UNIT*, int, void*, int, int);   // 0x0000000140CC9800
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140B92200
void sub_0000000140B92200(void** pArg1, int nArg2)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B91170();
    if (pLocal1)
    {
        UNIT* pLocal2 = CLIENTS_GetPlayerFromClient(pLocal1->p138, 0);
        if (pLocal2)
        {
            if (!g_0000000149E92DE0)
            {
                sub_0000000140B90C40(pLocal1, (void*)"Error: No monster to control", 1);
                return;
            }
            int nLocal3 = sub_0000000143A6B4B0((char const*)pArg1[0]);
            int nLocal4 = UnitGetClassEx((UNIT*)g_0000000149E92DE0, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Core\\DLLMain.cpp", 438);
            unsigned char nLocal5 = pLocal1->nDataSet;
            if (!sub_000000014049F0B0(nLocal5, nLocal4, nLocal3))
            {
                sub_0000000140B90C40(pLocal1, (void*)"Error: Monster doesn't have that mode", 1);
                return;
            }
            switch (nLocal3)
            {
            case 2:
                sub_0000000140B92180(sub_0000000143A6B4B0((char const*)pArg1[1]));
                sub_0000000140CC8320(pLocal1, (UNIT*)g_0000000149E92DE0, pLocal2);
                break;
            case 15:
                sub_0000000140B92180(sub_0000000143A6B4B0((char const*)pArg1[1]));
                sub_0000000140CC8CD0(pLocal1, (UNIT*)g_0000000149E92DE0, pLocal2);
                break;
            case 8:
                if ((*((UNIT*)g_0000000149E92DE0)->pMonsterData)->an1C4[0] < 0)
                    sub_0000000140CC9740(pLocal1, (UNIT*)g_0000000149E92DE0, nLocal3, pLocal2);
                else
                    sub_0000000140CC9800(pLocal1, (UNIT*)g_0000000149E92DE0, (*((UNIT*)g_0000000149E92DE0)->pMonsterData)->an1C4[0], pLocal2, 0, 0);
                break;
            case 9:
                if ((*((UNIT*)g_0000000149E92DE0)->pMonsterData)->an1C4[1] < 0)
                    sub_0000000140CC9740(pLocal1, (UNIT*)g_0000000149E92DE0, nLocal3, pLocal2);
                else
                    sub_0000000140CC9800(pLocal1, (UNIT*)g_0000000149E92DE0, (*((UNIT*)g_0000000149E92DE0)->pMonsterData)->an1C4[1], pLocal2, 0, 0);
                break;
            case 10:
                if ((*((UNIT*)g_0000000149E92DE0)->pMonsterData)->an1C4[2] < 0)
                    sub_0000000140CC9740(pLocal1, (UNIT*)g_0000000149E92DE0, nLocal3, pLocal2);
                else
                    sub_0000000140CC9800(pLocal1, (UNIT*)g_0000000149E92DE0, (*((UNIT*)g_0000000149E92DE0)->pMonsterData)->an1C4[2], pLocal2, 0, 0);
                break;
            case 11:
                if ((*((UNIT*)g_0000000149E92DE0)->pMonsterData)->an1C4[3] < 0)
                    sub_0000000140CC9740(pLocal1, (UNIT*)g_0000000149E92DE0, nLocal3, pLocal2);
                else
                    sub_0000000140CC9800(pLocal1, (UNIT*)g_0000000149E92DE0, (*((UNIT*)g_0000000149E92DE0)->pMonsterData)->an1C4[3], pLocal2, 0, 0);
                break;
            default:
                sub_0000000140CC9740(pLocal1, (UNIT*)g_0000000149E92DE0, nLocal3, pLocal2);
            }
        }
    }
}
