// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141000A70_1;
struct Object_141000C40;
struct Object_141000C40_1;
struct Object_141000C40
{
    unsigned char n00;                  // 0x00
};
struct Object_141000C40_1
{
    unsigned int n00;                   // 0x00
};

extern Object_141000A70_1 g_000000014A96BAE8[];   // 0x000000014A96BAE8
extern float g_000000014A96BEEC;   // 0x000000014A96BEEC
extern float g_000000014A96BEF0;   // 0x000000014A96BEF0
float sub_000000014100CBD0(float, float, float);   // 0x000000014100CBD0

// 0x0000000141000C40
void sub_0000000141000C40(void* pArg1, void* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg4; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < nArg3; ++nLocal2)
        {
            unsigned long long nLocal3 = (long long)(nLocal2 + nLocal1 * nArg3);
            unsigned char nLocal4 = ((Object_141000C40*)((char*)pArg1 + nLocal3))->n00;
            Object_141000C40_1 tLocal5;
            tLocal5.n00 = ((int*)g_000000014A96BAE8)[nLocal4];
            if (nArg5)
            {
                *(unsigned char*)((char*)&tLocal5 + 0) = (unsigned char)(int)(sub_000000014100CBD0((float)(*(unsigned char*)((char*)&tLocal5 + 0)) / 255.0f, g_000000014A96BEF0, g_000000014A96BEEC) * 255.0f);
                *(unsigned char*)((char*)&tLocal5 + 1) = (unsigned char)(int)(sub_000000014100CBD0((float)(*(unsigned char*)((char*)&tLocal5 + 1)) / 255.0f, g_000000014A96BEF0, g_000000014A96BEEC) * 255.0f);
                *(unsigned char*)((char*)&tLocal5 + 2) = (unsigned char)(int)(sub_000000014100CBD0((float)(*(unsigned char*)((char*)&tLocal5 + 2)) / 255.0f, g_000000014A96BEF0, g_000000014A96BEEC) * 255.0f);
            }
            ((int*)pArg2)[nLocal3] = tLocal5.n00;
        }
    }
}
