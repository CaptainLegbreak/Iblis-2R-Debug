// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145333280;
struct Object_145334F40;
struct Object_145334CD0;
struct Object_145334CD0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Interface_145334CD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void* sub_0000000145334DE0(unsigned char, unsigned char, unsigned int, void**, unsigned int*);   // 0x0000000145334DE0
unsigned char sub_0000000145334F40(Object_145334F40*, int, int);   // 0x0000000145334F40
bool sub_00000001453354F0();   // 0x00000001453354F0

// 0x0000000145334CD0
void sub_0000000145334CD0(int nArg1, int nArg2, void* pArg3)
{
    if (!sub_00000001453354F0())
    {
        return;
    }
    void* pLocal1 = 0;
    unsigned int nLocal2 = 0;
    void* pLocal3 = 0;
    pLocal1 = sub_0000000145334DE0(34, 1, 16, &pLocal3, &nLocal2);
    if (!pLocal1)
    {
        sub_00000001417D5050((void*)"Failed to init Aegis Crash WAM\n");
        return;
    }
    Object_145334CD0* pLocal4 = (Object_145334CD0*)pLocal3;
    pLocal4->n04 = nArg2;
    pLocal4->n00 = nArg1;
    pLocal4->p08 = pArg3;
    if (!sub_0000000145334F40((Object_145334F40*)pLocal1, nLocal2, 1))
    {
        sub_00000001417D5050((void*)"Failed to send Aegis Crash WAM\n");
    }
    if (pLocal1)
    {
        ((Interface_145334CD0*)g_000000014B89C070)->vf2(pLocal1);
    }
}
