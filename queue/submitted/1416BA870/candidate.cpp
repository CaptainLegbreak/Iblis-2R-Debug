// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_0000000140755B80;
struct Object_1416C61A0;
struct Object_1416BA870;
struct Object_1416BA870_1;
struct Object_1416BA870_2;
struct Object_1416BA870
{
    char _unk0x00[0x300];
    int n300;                           // 0x300
    char _unk0x304[0x8C];
    unsigned char n390;                 // 0x390
};
struct Object_1416BA870_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1416BA870_2
{
    int n00;                            // 0x00
};

extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_0000000140FC3D40(void*);   // 0x0000000140FC3D40
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_0000000141693910(void*);   // 0x0000000141693910
void* sub_00000001416C4970(void*, void*);   // 0x00000001416C4970
void* sub_00000001416C61A0(Object_1416C61A0*);   // 0x00000001416C61A0
void* sub_00000001416C6390(void*);   // 0x00000001416C6390
void* sub_00000001416C7080(void*, void*);   // 0x00000001416C7080
int sub_00000001416C7D00(void*);   // 0x00000001416C7D00

// 0x00000001416BA870
void* sub_00000001416BA870(Object_1416BA870* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    if (pArg1->n300 == 5 && nArg2 >= 0 && nArg2 <= sub_00000001416C7D00(&pArg1->n390))
    {
        void* pLocal2 = &pArg1->n390;
        Object_1416BA870_1* pLocal3 = (Object_1416BA870_1*)sub_00000001416C4970(pLocal2, (void*)(long long)nArg2);
        if (pLocal3->n04 == 1)
        {
            if (g_000000014AAE1D71)
            {
                void* pLocal4 = sub_00000001416C61A0((Object_1416C61A0*)sub_000000014168C990());
                void* pLocal5 = (void*)(long long)((Object_1416BA870_2*)sub_0000000140FC3D40(&pLocal3->n08))->n00;
                pLocal1 = sub_00000001416C7080(pLocal4, pLocal5);
            }
            else
            {
                void* pLocal6 = sub_00000001416C6390(sub_000000014168C990());
                if (sub_00000001406A37A0(&pLocal3->n08) && (int)(long long)sub_0000000141693910(pLocal6) > ((Object_1416BA870_2*)sub_0000000140FC3D40(&pLocal3->n08))->n00)
                {
                    pLocal1 = sub_00000001416C7080(pLocal6, (void*)(long long)((Object_1416BA870_2*)sub_0000000140FC3D40(&pLocal3->n08))->n00);
                }
            }
        }
    }
    return pLocal1;
}
