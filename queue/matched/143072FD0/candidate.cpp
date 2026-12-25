// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143072FD0;
struct Object_143072FD0_1;
struct Object_143072FD0_2;
struct Object_143072FD0_2
{
    void* _unk0x00[2];
};
struct Object_143072FD0_1
{
    void* _unk0x00[2];
};
struct Object_143072FD0
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000141777370(void*, void*, unsigned char);   // 0x0000000141777370
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB4A0(void*, int, void*);   // 0x00000001419EB4A0
void sub_0000000143080540(void*, void*);   // 0x0000000143080540
void* sub_000000014308AFC0(void*, void*, void*);   // 0x000000014308AFC0

// 0x0000000143072FD0
void sub_0000000143072FD0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"MultiSelectionRequest", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_143072FD0 tLocal4 = {};
    void* pLocal5;
    void* pLocal6 = sub_0000000141777370(pLocal3, &pLocal5, tLocal4.n00);
    Object_143072FD0_1 tLocal7;
    Object_143072FD0_2 tLocal8;
    tLocal8 = *(Object_143072FD0_2*)sub_000000014308AFC0(&tLocal7, pArg2, &tLocal1);
    Object_143072FD0_2 tLocal9;
    tLocal9 = tLocal8;
    sub_0000000143080540(pLocal6, &tLocal9);
    void* pLocal10 = sub_00000001419EB2F0();
    void* pLocal11 = sub_000000014033DC20(&tLocal1);
    sub_00000001419EB4A0(pLocal10, 25, pLocal11);
    FreeBuffer(tLocal1);
}
