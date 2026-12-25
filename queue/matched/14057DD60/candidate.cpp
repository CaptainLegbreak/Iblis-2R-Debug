// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14057FD40;
struct Object_14057DD60;
struct Object_14057DD60_1;
struct Object_14057DD60_2;
struct Object_14057DD60
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DD60_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DD60_2
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149967A00;   // 0x0000000149967A00
extern int g_0000000149DCCFB4;   // 0x0000000149DCCFB4
extern int g_0000000149DCCFF4;   // 0x0000000149DCCFF4
void sub_000000014057FC10(void*, void*);   // 0x000000014057FC10
void* sub_000000014057FD40(Object_14057FD40*);   // 0x000000014057FD40
int sub_0000000140736280(int);   // 0x0000000140736280
void* sub_0000000140A2E750();   // 0x0000000140A2E750
float sub_0000000141973960(int);   // 0x0000000141973960

struct Temp_14057DD60_3
{
    unsigned char m0;
    unsigned char m1;
};
struct Temp_14057DD60_6
{
    unsigned char m0;
    unsigned char m1;
};

// 0x000000014057DD60
int sub_000000014057DD60(Object_14057DD60* pArg1, Object_14057DD60_1* pArg2, Object_14057DD60_2* pArg3, unsigned char nArg4)
{
    if (g_0000000149DCCFB4 || !sub_0000000140736280(1))
    {
        if (nArg4)
        {
            void* pLocal2 = sub_000000014057FD40((Object_14057FD40*)sub_0000000140A2E750());
            sub_000000014057FC10(pLocal2, (void*)&(const Temp_14057DD60_3&)Temp_14057DD60_3{ (unsigned char)(0), (unsigned char)(1) });
        }
        return 0;
    }
    pArg1->n00 = 255;
    pArg2->n00 = 64;
    pArg3->n00 = 48;
    if (g_0000000149967A00 == -1)
    {
        if (nArg4 && !g_0000000149DCCFF4)
        {
            void* pLocal5 = sub_000000014057FD40((Object_14057FD40*)sub_0000000140A2E750());
            sub_000000014057FC10(pLocal5, (void*)&(const Temp_14057DD60_6&)Temp_14057DD60_6{ (unsigned char)(1), (unsigned char)(1) });
        }
        return 80;
    }
    int nLocal8 = g_0000000149967A00 * 128 / 30;
    int nLocal1 = (int)(80.0f * sub_0000000141973960(nLocal8));
    return nLocal1;
}
