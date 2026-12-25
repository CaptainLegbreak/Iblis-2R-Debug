// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141387350;
struct Object_1411DDF30;
struct Object_1411DDF30
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014119D3A0(void*, void*);   // 0x000000014119D3A0
void* sub_00000001411DFB90(void*);   // 0x00000001411DFB90
void sub_00000001412C0550(void*, void*);   // 0x00000001412C0550
void* sub_0000000141385E60(void*);   // 0x0000000141385E60
void* sub_0000000141387350(Object_141387350**);   // 0x0000000141387350

// 0x00000001411DDF30
void* sub_00000001411DDF30(void* pArg1, void* pArg2, Object_1411DDF30* pArg3, unsigned char nArg4)
{
    for (; sub_000000014119D3A0(&pArg1, &pArg2); pArg3 = (Object_1411DDF30*)(&pArg3->n98), sub_0000000141387350((Object_141387350**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)152, sub_00000001411DFB90(pArg3));
        void* pLocal2 = sub_0000000141385E60(&pArg1);
        sub_00000001412C0550(pLocal1, pLocal2);
    }
    return pArg3;
}
