// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct AnimationManager;
struct Object_142EC2D80;
struct Object_142EC2D80_1;
struct Object_142EC2D80_1
{
    void* _unk0x00[3];
};
struct Object_142EC2D80
{
    void* _unk0x00[2];
};
struct AnimationManager
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                     // 0x118
};

extern char g_0000000147ADD220[];   // 0x0000000147ADD220
extern char g_0000000147ADD248[];   // 0x0000000147ADD248
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void sub_000000014300B290(void*);   // 0x000000014300B290
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EC2D80
void WaitForPoseUpdate(AnimationManager* pArg1)
{
    Object_142EC2D80 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147ADD220, 1);
    while (sub_0000000142A22140(&pArg1->n118) > 0)
    {
        void* pLocal2 = sub_0000000141974FF0();
        sub_00000001419755C0(pLocal2, 2, 4, 0);
    }
    sub_000000014033AAB0(&tLocal1);
    Object_142EC2D80_1 tLocal3;
    tracy::ZoneScoped(&tLocal3, g_0000000147ADD248, 1);
    sub_000000014300B290(&pArg1->n00);
    sub_000000014033AAB0(&tLocal3);
}
