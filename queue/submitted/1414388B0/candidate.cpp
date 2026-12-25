// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414388B0;
struct Object_1414388B0
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000141438110(void*);   // 0x0000000141438110
void* sub_000000014143DDD0(void*, void*);   // 0x000000014143DDD0
bool sub_000000014143FF80(void*);   // 0x000000014143FF80

// 0x00000001414388B0
unsigned char sub_00000001414388B0(Object_1414388B0* pArg1)
{
    void* pLocal1;
    int nLocal2;
    if (!sub_000000014143FF80(&pArg1->n00) && (pLocal1 = pArg1, sub_0000000141438110(sub_000000014143DDD0(pLocal1, 0))))
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal2 + 0));
}
