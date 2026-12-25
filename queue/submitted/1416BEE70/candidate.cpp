// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B0990;
struct Object_1415B0990_2;
struct Widget;
struct Object_1416BEE70;
struct Object_1416BEE70_1;
struct Object_1416BEE70
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x2B8];
    unsigned char n390;                 // 0x390
};
struct Object_1416BEE70_1
{
    int n00;                            // 0x00
};

void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void* sub_00000001416C4970(void*, void*);   // 0x00000001416C4970
int sub_00000001416C7D00(void*);   // 0x00000001416C7D00

// 0x00000001416BEE70
void* sub_00000001416BEE70(Object_1416BEE70* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 >= 0 && nArg3 < sub_00000001416C7D00(&pArg1->n390) && pArg1->pD0)
    {
        void* pLocal1 = &pArg1->n390;
        if (((Object_1416BEE70_1*)sub_00000001416C4970(pLocal1, (void*)(long long)nArg3))->n00 == 1)
        {
            void* pLocal2 = pArg1->pD0;
            void* pLocal3 = FindDescendant((Widget*)pLocal2, "Image");
            if (pLocal3)
            {
                GetRect((Object_1415B0990*)pLocal3, (Object_1415B0990_2*)pArg2);
                return pArg2;
            }
        }
        else
        {
            void* pLocal4 = &pArg1->n390;
            if (!((Object_1416BEE70_1*)sub_00000001416C4970(pLocal4, (void*)(long long)nArg3))->n00)
            {
                void* pLocal5 = pArg1->pD0;
                void* pLocal6 = FindDescendant((Widget*)pLocal5, "ListToggle");
                if (pLocal6)
                {
                    GetRect((Object_1415B0990*)pLocal6, (Object_1415B0990_2*)pArg2);
                    return pArg2;
                }
            }
        }
    }
    sub_000000014040D610(pArg2, 0, 0, 0, 0);
    return pArg2;
}
