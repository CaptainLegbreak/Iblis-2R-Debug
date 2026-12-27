// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D7070;
struct Object_1437D7070_1;
struct sub_000000014033A950_Object;
struct Object_1437D7070_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
};
struct Object_1437D7070
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF01F];
    unsigned char nF020;                    // 0xF020
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
class SErrStatic
{
public:
    static void* Get();   // 0x00000001437E1C10
};

// 0x00000001437D7070
void sub_00000001437D7070(int nArg1)
{
    if (nArg1 < 0 || (unsigned long long)(long long)nArg1 >= 32)
        return;
    Object_1437D7070* pLocal1 = (Object_1437D7070*)SErrStatic::Get();
    Object_1437D7070_1* pLocal2 = (Object_1437D7070_1*)(&pLocal1->nF020);
    if (!pLocal2)
        return;
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pLocal1->n00);
    Object_1437D7070_1* pLocal4 = &pLocal2[nArg1];
    if (pLocal4)
        pLocal4->n00 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
}
