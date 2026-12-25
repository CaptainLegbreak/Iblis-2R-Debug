// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437CB180;
struct Object_1437C8EF0;
struct Object_1437C8EF0_1;
struct Object_1437C8EF0_2;
struct Object_1437C8EF0_3;
struct Object_1437C8EF0_4;
struct Object_1437C8EF0
{
    void* _unk0x00[2];
};
struct Object_1437C8EF0_1
{
    void* _unk0x00[2];
};
struct Object_1437C8EF0_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1437C8EF0_3
{
    char n00;                           // 0x00
};
struct Object_1437C8EF0_4
{
    void* _unk0x00[2];
};

bool sub_00000001435682C0(void*, void*, void*);   // 0x00000001435682C0
void* sub_000000014358BC60(void*);   // 0x000000014358BC60
void* sub_00000001437CB180(Object_1437CB180*, void*, void*);   // 0x00000001437CB180

// 0x00000001437C8EF0
bool sub_00000001437C8EF0(Object_1437C8EF0_2* pArg1, void* pArg2, void* pArg3)
{
    Object_1437C8EF0 tLocal1 = {};
    sub_000000014358BC60(&tLocal1);
    *(Object_1437C8EF0_1*)pArg3 = *(Object_1437C8EF0_1*)(&tLocal1);
    unsigned long long nLocal2 = (unsigned long long)pArg1->p28;
    if (!nLocal2)
    {
        return false;
    }
    void* pLocal3 = (void*)nLocal2;
    void* pLocal4 = 0;
    for (;;)
    {
        if (!((Object_1437C8EF0_3*)nLocal2)->n00 || ((Object_1437C8EF0_3*)nLocal2)->n00 == 38)
        {
            if (pLocal4)
            {
                Object_1437C8EF0_4 tLocal5;
                sub_00000001437CB180((Object_1437CB180*)(&tLocal5), pLocal4, (void*)nLocal2);
                *(Object_1437C8EF0_1*)pArg3 = *(Object_1437C8EF0_1*)(&tLocal5);
                return true;
            }
            else
            {
                if (sub_00000001435682C0(pLocal3, pArg2, (void*)(nLocal2 - (long long)pLocal3)))
                {
                    return true;
                }
                else
                {
                    if (!((Object_1437C8EF0_3*)nLocal2)->n00)
                    {
                        return false;
                    }
                }
            }
            ++nLocal2;
            pLocal3 = (void*)nLocal2;
            pLocal4 = 0;
        }
        else
        {
            if (((Object_1437C8EF0_3*)nLocal2)->n00 == 61)
            {
                void* pLocal6 = (void*)(nLocal2 - (long long)pLocal3);
                ++nLocal2;
                if (sub_00000001435682C0(pLocal3, pArg2, pLocal6))
                {
                    pLocal4 = (void*)nLocal2;
                }
            }
            else
            {
                ++nLocal2;
            }
        }
    }
}
