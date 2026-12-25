// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141220910;
struct Object_141220910_1;
struct Object_141220910
{
    int n00;                            // 0x00
};
struct Object_141220910_1
{
    int n00;                            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140671BE0(void*);   // 0x0000000140671BE0

// 0x0000000141220910
void sub_0000000141220910(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141220910* pLocal1 = (Object_141220910*)sub_0000000140335550((void*)4, pArg2);
    pLocal1->n00 = ((Object_141220910_1*)sub_0000000140671BE0(pArg3))->n00;
}
