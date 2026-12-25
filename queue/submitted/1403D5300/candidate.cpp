// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DEC20;

void* sub_000000014035A910(void*, int);   // 0x000000014035A910
void sub_00000001403DEC20(Object_1403DEC20*, Object_1403DEC20*);   // 0x00000001403DEC20

// 0x00000001403D5300
void* sub_00000001403D5300(void* pArg1, void* pArg2)
{
    if (pArg1 != pArg2)
    {
        sub_000000014035A910(pArg1, 0);
        sub_00000001403DEC20((Object_1403DEC20*)pArg1, (Object_1403DEC20*)pArg2);
    }
    return pArg1;
}
