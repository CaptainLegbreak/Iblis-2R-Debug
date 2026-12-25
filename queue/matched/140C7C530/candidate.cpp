// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_1409F4B40;
struct Object_140C81380;
struct UNIT;
struct Object_140C7C530;
struct Object_140C7C530
{
    void* _unk0x00[3];
};

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void sub_0000000140C7C240(D2ClientStrc*, unsigned char);   // 0x0000000140C7C240
void sub_0000000140C80CB0(void*, void*, void*);   // 0x0000000140C80CB0
void sub_0000000140C81380(Object_140C81380*, UNIT*);   // 0x0000000140C81380
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140C7C530
void sub_0000000140C7C530(void* pArg1, void* pArg2)
{
    if (!pArg2 || pArg2 != CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg1, 0))
    {
        return;
    }
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x1075);
    unsigned char nLocal2 = 0;
    Object_140C7C530 tLocal3;
    sub_0000000140C80CB0(&tLocal3, &pArg2, &nLocal2);
    unsigned long long nLocal4 = 0;
    void* pLocal5 = (void*)10;
    int nLocal6 = 1;
    for (; nLocal6 < 11; ++nLocal6)
    {
        void* pLocal7 = sub_0000000140A6C8B0(pLocal1, nLocal6);
        if (pLocal7)
        {
            if (pLocal7 && sub_0000000140A3F7E0((UNIT*)pLocal7) == 7)
            {
                ++nLocal4;
            }
            sub_0000000140C81380((Object_140C81380*)(&tLocal3), (UNIT*)pLocal7);
        }
    }
    if (nLocal2)
    {
        sub_0000000140C7C240((D2ClientStrc*)pArg1, 40);
    }
    if (nLocal4 == 10)
    {
        sub_0000000140C7C240((D2ClientStrc*)pArg1, 34);
    }
}
