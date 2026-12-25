// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_141145A90;
struct Object_141145A90_1;
struct Object_141145A90_1
{
    void* _unk0x00[3];
};
struct Object_141145A90
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

void* sub_0000000140672BF0(void*, int);   // 0x0000000140672BF0
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_0000000141145420(void*, void*, void*, void*, unsigned int);   // 0x0000000141145420
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141145A90
bool sub_0000000141145A90(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_141145A90* pLocal2 = (Object_141145A90*)sub_0000000140672BF0(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg3)));
    if (!pLocal2)
    {
        bool bLocal3 = false;
        sub_0000000140679190(pArg3);
        return bLocal3;
    }
    int nLocal4 = pLocal2->n58;
    Object_141145A90_1 tLocal5;
    Object_141145A90_1* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000140675AB0(pLocal6, pArg3);
    bool bLocal8 = sub_0000000141145420(pArg1, pArg2, pLocal7, pArg4, nLocal4);
    sub_0000000140679190(pArg3);
    return bLocal8;
}
