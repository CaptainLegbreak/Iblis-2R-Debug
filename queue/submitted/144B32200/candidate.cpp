// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B32EA0;

void* sub_0000000144B32EA0(Object_144B32EA0*, int, int);   // 0x0000000144B32EA0
void* sub_0000000144B32FA0(void*, int);   // 0x0000000144B32FA0

// 0x0000000144B32200
void* sub_0000000144B32200(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = sub_0000000144B32EA0((Object_144B32EA0*)pArg1, nArg2, nArg3);
    if (!pLocal1)
    {
        pLocal1 = sub_0000000144B32FA0(pArg1, nArg2);
    }
    if (!pLocal1)
    {
        pLocal1 = pArg1;
    }
    return pLocal1;
}
