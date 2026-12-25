// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406BD8A0;
struct Object_1406BD8A0
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149E89F60[];   // 0x0000000149E89F60
void* sub_00000001406BDEF0(void*);   // 0x00000001406BDEF0
void* sub_00000001406BDF10(void*);   // 0x00000001406BDF10

// 0x00000001406BD8A0
void sub_00000001406BD8A0()
{
    void* pLocal1 = g_0000000149E89F60;
    unsigned long long nLocal2 = (unsigned long long)sub_00000001406BDEF0(pLocal1);
    void* pLocal3 = sub_00000001406BDF10(pLocal1);
    for (; (void*)nLocal2 != pLocal3; ++nLocal2)
    {
        Object_1406BD8A0* pLocal4 = (Object_1406BD8A0*)nLocal2;
        pLocal4->n00 = 0;
    }
}
