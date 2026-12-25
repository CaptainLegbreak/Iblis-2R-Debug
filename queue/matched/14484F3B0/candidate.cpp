// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144853190;
struct Object_144853190_1;
struct Object_14484F3B0;
struct Object_14484F3B0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x67];
    unsigned char n70;                  // 0x70
};

void* sub_0000000143C98880(void*, void*);   // 0x0000000143C98880
void* sub_0000000144841CA0(void*);   // 0x0000000144841CA0
void* sub_0000000144853190(Object_144853190*, Object_144853190_1*);   // 0x0000000144853190

// 0x000000014484F3B0
void* sub_000000014484F3B0(Object_14484F3B0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144853190((Object_144853190*)pLocal1, (Object_144853190_1*)pArg3);
    void* pLocal2 = &pArg1->n70;
    sub_0000000143C98880(pLocal2, sub_0000000144841CA0(pArg4));
    return pArg1;
}
