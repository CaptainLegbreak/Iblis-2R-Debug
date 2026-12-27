// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_1409FC8D0;
struct Object_140C992A0_2;
struct ROOM;
struct UNIT;
struct Object_140B92720;
struct Object_140B92720_1;
struct Object_140B92720
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x31];
    void* p138;                         // 0x138
};
struct Object_140B92720_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern void* g_0000000149E92DE8;   // 0x0000000149E92DE8
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409FC8D0(Object_1409FC8D0*, void*);   // 0x00000001409FC8D0
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
void* sub_0000000140A828D0(unsigned char, unsigned int);   // 0x0000000140A828D0
void sub_0000000140B90C40(void*, void*, int);   // 0x0000000140B90C40
void* sub_0000000140B91170();   // 0x0000000140B91170
void sub_0000000140B919E0(void*, void*, int, int, void*);   // 0x0000000140B919E0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C98E50(int, int, int, int, Object_140C992A0_2*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140B92720
void sub_0000000140B92720(void* pArg1, int nArg2)
{
    Object_140B92720* pLocal1 = (Object_140B92720*)sub_0000000140B91170();
    if (pLocal1)
    {
        void* pLocal2 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal1->p138, 0);
        if (pLocal2)
        {
            int nLocal3 = UnitGetGameX((UNIT*)pLocal2);
            int nLocal4 = UnitGetGameY((UNIT*)pLocal2);
            Object_140B92720_1 tLocal5;
            tLocal5.n00 = nLocal3;
            tLocal5.n04 = nLocal4;
            void* pLocal6;
            sub_0000000140B919E0(UnitGetRoom((UNIT*)pLocal2), &tLocal5, 5, 0x3E01, &pLocal6);
            if (!pLocal6)
            {
                sub_0000000140B90C40(pLocal1, (void*)"Error: Not enough room for spawning", 1);
                return;
            }
            int nLocal7 = sub_0000000143A6B4B0((char const*)((long long*)pArg1)[0]);
            if (nLocal7 < 0 || nLocal7 >= DataTablesGetNumObjects(pLocal1->n106))
            {
                sub_0000000140B90C40(pLocal1, (void*)"Error: Invalid object id", 1);
                return;
            }
            g_0000000149E92DE8 = sub_0000000140C98E50(2, nLocal7, tLocal5.n00, tLocal5.n04, (Object_140C992A0_2*)pLocal1, pLocal6, 1, 0, 0, 0);
            if (!g_0000000149E92DE8)
            {
                sub_0000000140B90C40(pLocal1, (void*)"Error: Failed to spawn object", 1);
                return;
            }
            if (nArg2 > 1)
            {
                unsigned int nLocal8 = sub_0000000143A6B4B0((char const*)((long long*)pArg1)[1]);
                UnitSetObjectInteractType((UNIT*)g_0000000149E92DE8, *(unsigned char*)((char*)&nLocal8 + 0));
                void* pLocal9 = sub_0000000140A828D0(pLocal1->n106, nLocal8);
                void* pLocal10 = g_0000000149E92DE8;
                sub_00000001409FC8D0((Object_1409FC8D0*)pLocal10, pLocal9);
            }
        }
    }
}
