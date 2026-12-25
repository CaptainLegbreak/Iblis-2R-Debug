// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435ED5B0;
struct Object_1435ED420;
struct Object_1435ED420_1;
struct Object_1435ED420_2;
struct Object_1435ED420
{
    char n00;                           // 0x00
};
struct Object_1435ED420_1
{
    char n00;                           // 0x00
};
struct Object_1435ED420_2
{
    void* _unk0x00[3];
};

bool sub_00000001405E4840(int);   // 0x00000001405E4840
void sub_000000014354DB60(void*);   // 0x000000014354DB60
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143582730(void*, void*, void*);   // 0x0000000143582730
bool sub_00000001435ED5B0(Object_1435ED5B0*, void*, int, int*);   // 0x00000001435ED5B0
extern "C" unsigned long long strlen(const char*);

// 0x00000001435ED420
unsigned long long sub_00000001435ED420(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014354DB60(pArg3);
    void* pLocal2 = (char*)pArg2 + strlen((const char*)pArg2);
    unsigned long long nLocal1 = (unsigned long long)pArg2;
    while ((void*)nLocal1 < pLocal2)
    {
        while ((void*)nLocal1 < pLocal2 && (sub_00000001405E4840(((Object_1435ED420*)nLocal1)->n00) || ((Object_1435ED420*)nLocal1)->n00 == 44 || ((Object_1435ED420*)nLocal1)->n00 == 63))
        {
            ++nLocal1;
        }
        unsigned long long nLocal3 = nLocal1;
        while ((void*)nLocal3 < pLocal2 && !sub_00000001405E4840(((Object_1435ED420_1*)nLocal3)->n00) && ((Object_1435ED420_1*)nLocal3)->n00 != 44 && ((Object_1435ED420_1*)nLocal3)->n00 != 63 && ((Object_1435ED420_1*)nLocal3)->n00 != 58)
        {
            ++nLocal3;
        }
        long long nLocal4 = nLocal3 - nLocal1;
        if (nLocal4 > 0)
        {
            int nLocal5 = 0;
            if (sub_00000001435ED5B0((Object_1435ED5B0*)pArg1, (void*)nLocal1, *(int*)((char*)&nLocal4 + 0), &nLocal5))
            {
                Object_1435ED420_2 tLocal6;
                sub_0000000143582730(pArg3, &tLocal6, &nLocal5);
            }
        }
        nLocal1 = nLocal3 + 1;
        if (((Object_1435ED420_1*)nLocal3)->n00 == 58)
        {
            break;
        }
    }
    return nLocal1;
}
