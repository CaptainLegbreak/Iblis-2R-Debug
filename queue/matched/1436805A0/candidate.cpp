// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436805A0;
struct Object_1436805A0_1;
struct Object_1436805A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1436805A0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148247E10[];   // 0x0000000148247E10
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
extern "C" unsigned long long strlen(const char*);

// 0x00000001436805A0
void* sub_00000001436805A0(void* pArg1)
{
    if (pArg1)
    {
        unsigned long long nLocal1 = strlen((const char*)pArg1);
        void* pLocal2 = (char*)pArg1 + nLocal1;
        unsigned int nLocal3 = 0;
        for (; (unsigned long long)nLocal3 < 10; ++nLocal3)
        {
            unsigned long long nLocal4 = strlen((const char*)((Object_1436805A0*)g_0000000148247E10)[nLocal3].p00);
            if (nLocal1 >= nLocal4 && sub_000000014369FAA0(&((Object_1436805A0_1*)((char*)pLocal2 - nLocal4))->n00, ((Object_1436805A0*)g_0000000148247E10)[nLocal3].p00))
            {
                return ((Object_1436805A0*)g_0000000148247E10)[nLocal3].p08;
            }
        }
    }
    return 0;
}
