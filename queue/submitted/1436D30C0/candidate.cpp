// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436DC8C0;
struct Object_1436D30C0;
struct Object_1436D30C0_1;
struct Object_1436D30C0_2;
struct Object_1436D30C0_3;
struct Object_1436D30C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436D30C0_1
{
    char _unk0x00[0x4B0];
    unsigned char n4B0;                 // 0x4B0
    char _unk0x4B1[0x3];
    unsigned char n4B4;                 // 0x4B4
    char _unk0x4B5[0x3];
    unsigned char n4B8;                 // 0x4B8
    char _unk0x4B9[0x77];
    unsigned char n530;                 // 0x530
};
struct Object_1436D30C0_2
{
    char n00;                           // 0x00
};
struct Object_1436D30C0_3
{
    int n00;                            // 0x00
};

extern char g_0000000149AE3A20[];   // 0x0000000149AE3A20
extern char g_0000000149AE3A28[];   // 0x0000000149AE3A28
extern char g_0000000149AE3A30[];   // 0x0000000149AE3A30
extern char g_0000000149AE3A38[];   // 0x0000000149AE3A38
extern char g_0000000149AE3A50[];   // 0x0000000149AE3A50
extern char g_0000000149AE3A70[];   // 0x0000000149AE3A70
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_000000014369FA60(void*, void*, void*);   // 0x000000014369FA60
void sub_00000001436D37C0(char*);   // 0x00000001436D37C0
int sub_00000001436D3E90(int);   // 0x00000001436D3E90
int sub_00000001436DC8C0(void*, char*, Object_1436DC8C0*);   // 0x00000001436DC8C0
extern "C" unsigned long long strlen(const char*);

// 0x00000001436D30C0
int sub_00000001436D30C0(Object_1436D30C0* pArg1, unsigned char nArg2, unsigned long long nArg3)
{
    int nLocal1 = 0;
    Object_1436D30C0_1* pLocal2 = (Object_1436D30C0_1*)pArg1->p18;
    void* pLocal3 = nArg2 ? &pLocal2->n530 : &pLocal2->n4B8;
    Object_1436D30C0_3* pLocal4 = nArg2 ? (Object_1436D30C0_3*)(&pLocal2->n4B4) : (Object_1436D30C0_3*)(&pLocal2->n4B0);
    if (sub_000000014369FA60(g_0000000149AE3A28, (void*)nArg3, (void*)strlen((const char*)g_0000000149AE3A20)))
    {
        nArg3 += strlen((const char*)g_0000000149AE3A30);
        while (((Object_1436D30C0_2*)nArg3)->n00 && sub_00000001436D3E90((unsigned char)((Object_1436D30C0_2*)nArg3)->n00))
        {
            ++nArg3;
        }
        if (((Object_1436D30C0_2*)nArg3)->n00)
        {
            nLocal1 = sub_00000001436DC8C0(pArg1, (char*)nArg3, (Object_1436DC8C0*)pLocal3);
            if (nLocal1)
            {
                return nLocal1;
            }
            pLocal4->n00 = 2;
        }
        else
        {
            if (pLocal4->n00 == 4)
            {
                sub_0000000143694A40(pArg1, g_0000000149AE3A38);
                sub_00000001436D37C0((char*)pLocal2);
            }
            else
            {
                if (pLocal4->n00 == 3)
                {
                    sub_0000000143694A40(pArg1, g_0000000149AE3A50);
                    sub_00000001436D37C0((char*)pLocal2);
                    pLocal4->n00 = 0;
                    return 9;
                }
                else
                {
                    if (pLocal4->n00 >= 1)
                    {
                        sub_0000000143694A40(pArg1, g_0000000149AE3A70);
                        return 9;
                    }
                }
            }
            pLocal4->n00 = 1;
        }
    }
    return nLocal1;
}
