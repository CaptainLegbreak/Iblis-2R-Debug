// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1404C8B30;
struct Object_1404BF680;
struct Object_1404BF680
{
    short n00;                          // 0x00
};

struct Vector_1404C8B30
{
    Element_1404C8B30& operator[](unsigned long long);   // 0x00000001404C8B30
    void* _unk0x00[1];
};
extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
extern unsigned short g_0000000149D5F8C4;   // 0x0000000149D5F8C4
void* sub_00000001404CE1C0(void*);   // 0x00000001404CE1C0

// 0x00000001404BF680
int sub_00000001404BF680()
{
    int nLocal1 = 0;
    unsigned char nLocal2 = 0;
    while (nLocal1 < (int)(long long)sub_00000001404CE1C0(g_0000000149D5F7E8) && !nLocal2)
    {
        if (((Object_1404BF680*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[]((long long)nLocal1))->n00 == (short)g_0000000149D5F8C4)
        {
            nLocal2 = 1;
        }
        else
        {
            ++nLocal1;
        }
    }
    return nLocal2 ? nLocal1 : 0;
}
