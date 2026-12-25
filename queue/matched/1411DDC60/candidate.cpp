// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412BEB60;
struct Object_1412BEB60_1;
struct Object_141387290;
struct Object_1411DDC60;
struct Object_1411DDC60
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014119D220(void*, void*);   // 0x000000014119D220
void* sub_00000001411DFB30(void*);   // 0x00000001411DFB30
void* sub_00000001412BEB60(Object_1412BEB60*, Object_1412BEB60_1*);   // 0x00000001412BEB60
void* sub_0000000141385DE0(void*);   // 0x0000000141385DE0
void* sub_0000000141387290(Object_141387290**);   // 0x0000000141387290

// 0x00000001411DDC60
void* sub_00000001411DDC60(void* pArg1, void* pArg2, Object_1411DDC60* pArg3, unsigned char nArg4)
{
    for (; sub_000000014119D220(&pArg1, &pArg2); pArg3 = (Object_1411DDC60*)(&pArg3->n118), sub_0000000141387290((Object_141387290**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)280, sub_00000001411DFB30(pArg3));
        void* pLocal2 = sub_0000000141385DE0(&pArg1);
        sub_00000001412BEB60((Object_1412BEB60*)pLocal1, (Object_1412BEB60_1*)pLocal2);
    }
    return pArg3;
}
