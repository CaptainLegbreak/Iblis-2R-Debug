// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143192920;
struct Object_143192920_1;
struct Object_143192920
{
    void* p00;                          // 0x00
};
struct Object_143192920_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000143196BE0(void*);   // 0x0000000143196BE0
void* sub_0000000143197740(void*);   // 0x0000000143197740
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143192920
void* sub_0000000143192920(Object_143192920* pArg1, Object_143192920_1* pArg2, int nArg3, int nArg4)
{
    unsigned long long nLocal1 = (long long)sub_0000000143197740(pArg1->p00) * 32;
    void* pLocal2 = sub_0000000143196BE0(pArg1->p00);
    void* pLocal3 = pArg2->p08;
    return memcpy(pLocal3, pLocal2, nLocal1);
}
