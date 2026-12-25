// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14368D570;
struct Object_14368D570_1;
struct Object_14368D570_2;
struct Object_14368D570
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14368D570_1
{
    char n00;                           // 0x00
};
struct Object_14368D570_2
{
    char n00;                           // 0x00
};

extern char g_0000000149ADD174[];   // 0x0000000149ADD174
extern char g_0000000149ADD19C[];   // 0x0000000149ADD19C
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
int sub_000000014369FBC0(unsigned long long, unsigned long long, unsigned long long);   // 0x000000014369FBC0
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);

// 0x000000014368D570
bool sub_000000014368D570(unsigned long long nArg1, void* pArg2)
{
    if (pArg2 && (char)((unsigned char*)pArg2)[0])
    {
        void* pLocal1 = g_0000000149ADD174;
        if (sub_000000014369FAA0(g_0000000149ADD19C, pArg2))
        {
            return true;
        }
        unsigned long long nLocal2 = strlen((const char*)pArg2);
        void* pLocal4;
        if ((char)((unsigned char*)((void*)nArg1))[0] == 91)
        {
            void* pLocal3 = strchr((const char*)nArg1, 93);
            if (!pLocal3)
            {
                return false;
            }
            ++nArg1;
            pLocal4 = (char*)pLocal3 - nArg1;
        }
        else
        {
            pLocal4 = (void*)strlen((const char*)nArg1);
        }
        unsigned long long nLocal5 = 0;
        unsigned long long nLocal6;
        for (; nLocal5 < nLocal2; nLocal5 = nLocal6 + 1)
        {
            while (nLocal5 < nLocal2 && strchr((const char*)pLocal1, ((Object_14368D570_1*)((char*)pArg2 + nLocal5))->n00))
            {
                ++nLocal5;
            }
            if (nLocal5 == nLocal2)
            {
                break;
            }
            nLocal6 = nLocal5;
            for (; nLocal6 < nLocal2 && !strchr((const char*)pLocal1, ((Object_14368D570_2*)((char*)pArg2 + nLocal6))->n00); ++nLocal6)
            {
            }
            if (((Object_14368D570_1*)((char*)pArg2 + nLocal5))->n00 == 46)
            {
                ++nLocal5;
            }
            if ((void*)(nLocal6 - nLocal5) <= pLocal4)
            {
                void* pLocal7 = (void*)(nArg1 + (long long)pLocal4 - (nLocal6 - nLocal5));
                if (sub_000000014369FBC0((unsigned long long)((char*)pArg2 + nLocal5), (unsigned long long)pLocal7, nLocal6 - nLocal5) && ((void*)(nLocal6 - nLocal5) == pLocal4 || (char)(*(unsigned char*)((char*)pLocal7 + -1)) == 46))
                {
                    return true;
                }
            }
        }
    }
    return false;
}
