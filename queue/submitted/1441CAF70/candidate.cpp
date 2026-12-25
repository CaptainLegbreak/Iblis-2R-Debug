// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CAF70;
struct Object_1441CAF70_1;
struct Object_1441CAF70_2;
struct Object_1441CAF70
{
    void* p00;                          // 0x00
};
struct Object_1441CAF70_1
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_1441CAF70_2
{
    char _unk0x00[0x8];
    Object_1441CAF70_1* p08;            // 0x08
};

void* sub_0000000143AE8760(void*, void*, void*, void*);   // 0x0000000143AE8760
extern "C" int ferror(void*);

// 0x00000001441CAF70
int sub_00000001441CAF70(Object_1441CAF70_2* pArg1, void* pArg2, Object_1441CAF70* pArg3, void* pArg4)
{
    if (pArg3->p00 > (void*)0)
    {
        pArg3->p00 = sub_0000000143AE8760(pArg2, (void*)1, pArg3->p00, pArg1->p08->p70);
        if (ferror(pArg1->p08->p70))
        {
            return 2;
        }
        else
        {
            if (!pArg3->p00)
            {
                return 1;
            }
            else
            {
                return 0;
            }
        }
    }
    else
    {
        return 2;
    }
}
