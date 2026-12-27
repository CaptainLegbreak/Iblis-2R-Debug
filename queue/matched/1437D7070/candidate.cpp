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

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
class SErrStatic
{
public:
    static void* Get();   // 0x00000001437E1C10
};

// 0x00000001437D7070
void sub_00000001437D7070(int lineNum)
{
    if (lineNum < 0 || (unsigned long long)(long long)lineNum >= 32)
        return;
    Object_1437D7070* serrstatic = (Object_1437D7070*)SErrStatic::Get();
    Object_1437D7070_1* base = (Object_1437D7070_1*)(&serrstatic->nF020);
    if (!base)
        return;
    void* lock;
    Lock_143E5C680(&lock, &serrstatic->n00);
    Object_1437D7070_1* linebase = &base[lineNum];
    if (linebase)
        linebase->n00 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&lock));
}
