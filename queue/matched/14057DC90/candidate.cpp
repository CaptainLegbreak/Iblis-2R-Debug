// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14057FD80;
struct Object_14057DC90;
struct Object_14057DC90_1;
struct Object_14057DC90_2;
struct Object_14057DC90
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DC90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DC90_2
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149967A04;   // 0x0000000149967A04
extern int g_0000000149DCCFE4;   // 0x0000000149DCCFE4
extern int g_0000000149DCCFF4;   // 0x0000000149DCCFF4
void sub_000000014057FC10(void*, void*);   // 0x000000014057FC10
void* sub_000000014057FD80(Object_14057FD80*);   // 0x000000014057FD80
void* sub_0000000140A2E750();   // 0x0000000140A2E750

struct Temp_14057DC90_2
{
    unsigned char m0;
    unsigned char m1;
};
struct Temp_14057DC90_5
{
    unsigned char m0;
    unsigned char m1;
};

// 0x000000014057DC90
int sub_000000014057DC90(Object_14057DC90* pArg1, Object_14057DC90_1* pArg2, Object_14057DC90_2* pArg3, unsigned char nArg4)
{
    if (!g_0000000149DCCFE4 || g_0000000149967A04 != -1)
    {
        if (nArg4)
        {
            void* pLocal1 = sub_000000014057FD80((Object_14057FD80*)sub_0000000140A2E750());
            sub_000000014057FC10(pLocal1, (void*)&(const Temp_14057DC90_2&)Temp_14057DC90_2{ (unsigned char)(0), (unsigned char)(1) });
        }
        return 0;
    }
    pArg1->n00 = 255;
    pArg2->n00 = 64;
    pArg3->n00 = 48;
    if (nArg4 && !g_0000000149DCCFF4)
    {
        void* pLocal4 = sub_000000014057FD80((Object_14057FD80*)sub_0000000140A2E750());
        sub_000000014057FC10(pLocal4, (void*)&(const Temp_14057DC90_5&)Temp_14057DC90_5{ (unsigned char)(1), (unsigned char)(1) });
    }
    return 160;
}
