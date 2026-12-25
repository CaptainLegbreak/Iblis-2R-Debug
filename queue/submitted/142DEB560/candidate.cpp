// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DEB560;
struct Object_142DEB560_1;
struct Object_142DEB560_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142DEB560
{
    void* _unk0x00[2];
};

extern char g_0000000147A861B8[];   // 0x0000000147A861B8
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000141C9B500(void*, int);   // 0x0000000141C9B500
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90

// 0x0000000142DEB560
bool sub_0000000142DEB560(Object_142DEB560_1** pArg1, unsigned char nArg2)
{
    Object_142DEB560 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147A861B8, 1);
    void* pLocal2 = sub_0000000142DE8E90(&(*pArg1)->n08);
    sub_0000000141C9B500(pLocal2, 16);
    bool bLocal3 = true;
    sub_000000014033AAB0(&tLocal1);
    return bLocal3;
}
