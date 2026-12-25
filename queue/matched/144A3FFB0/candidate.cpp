// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A3FFB0;
struct Object_144A3FFB0_1;
struct Object_144A3FFB0
{
    void* _unk0x00[3];
};
struct Object_144A3FFB0_1
{
    void* _unk0x00[4];
};

void* sub_0000000144A3FBC0(void*, void*);   // 0x0000000144A3FBC0
bool sub_0000000144A418E0(void*, void*);   // 0x0000000144A418E0
void* sub_0000000144A43710(void*, void*);   // 0x0000000144A43710
void* sub_0000000144A45360(void*, void*, void*);   // 0x0000000144A45360

// 0x0000000144A3FFB0
bool sub_0000000144A3FFB0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144A3FBC0(pArg1, pArg2);
    if (pLocal1)
    {
        Object_144A3FFB0 tLocal2;
        sub_0000000144A45360(pLocal1, &tLocal2, pArg3);
        Object_144A3FFB0_1 tLocal3;
        if (sub_0000000144A418E0(&tLocal2, sub_0000000144A43710(pLocal1, &tLocal3)))
        {
            return true;
        }
    }
    return false;
}
