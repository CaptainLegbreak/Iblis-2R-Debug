// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145333280;
struct Object_145334F40;
struct Interface_145334BE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000145334DE0(unsigned char, unsigned char, unsigned int, void**, unsigned int*);   // 0x0000000145334DE0
unsigned char sub_0000000145334F40(Object_145334F40*, int, int);   // 0x0000000145334F40
bool sub_00000001453354F0();   // 0x00000001453354F0

// 0x0000000145334BE0
void sub_0000000145334BE0(void* pArg1, unsigned int nArg2)
{
    if (!sub_00000001453354F0())
    {
        return;
    }
    void* pLocal1 = 0;
    unsigned int nLocal2 = 0;
    void* pLocal3 = 0;
    pLocal1 = sub_0000000145334DE0(33, 1, nArg2, &pLocal3, &nLocal2);
    if (!pLocal1)
    {
        sub_00000001417D5050((void*)"Failed to init Aegis WAM\n");
        goto L_5334C8C;
    }
    memcpy(pLocal3, pArg1, (unsigned long long)nArg2);
    if (!sub_0000000145334F40((Object_145334F40*)pLocal1, nLocal2, 0))
    {
        sub_00000001417D5050((void*)"Failed to send Aegis WAM\n");
    }
L_5334C8C:;
    if (pLocal1)
    {
        ((Interface_145334BE0*)g_000000014B89C070)->vf2(pLocal1);
    }
}
