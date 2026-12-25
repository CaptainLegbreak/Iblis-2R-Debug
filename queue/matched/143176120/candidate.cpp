// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143178C70;
struct sub_00000001402B0650_Block;
struct Object_143176120;
struct Object_143176120_1;
struct Object_143176120
{
    long long _unk0x00[2];
};
struct Object_143176120_1
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
bool sub_0000000143178C70(void*, Object_143178C70*);   // 0x0000000143178C70
int sub_000000014317C7A0(int*);   // 0x000000014317C7A0
void* sub_000000014317C880(void*);   // 0x000000014317C880

// 0x0000000143176120
void* sub_0000000143176120(void* pArg1, Object_143176120_1* pArg2, void* pArg3)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < (unsigned int)sub_000000014317C7A0((int*)pArg1); ++nLocal1)
    {
        void* pLocal2 = (Object_143176120*)sub_000000014317C880(pArg1) + nLocal1;
        if (sub_0000000143178C70(pLocal2, (Object_143178C70*)pArg3))
        {
            sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal1);
            return pArg2;
        }
    }
    pArg2->n00 = *(int*)g_0000000149D2C4C4;
    return pArg2;
}
