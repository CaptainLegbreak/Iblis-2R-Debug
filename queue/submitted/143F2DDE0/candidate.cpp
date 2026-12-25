// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F2DDE0;
struct sub_00000001415FBD30_Object;
struct Object_143F2DDE0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x267];
    sub_00000001415FBD30_Object* p3D0;      // 0x3D0
    sub_00000001415FBD30_Object* p3D8;      // 0x3D8
};

void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
int sub_0000000143F329F0(void*);   // 0x0000000143F329F0

// 0x0000000143F2DDE0
void sub_0000000143F2DDE0(Object_143F2DDE0* pArg1)
{
    if (pArg1->p3D0 && pArg1->p3D8 && sub_0000000143F31BA0(&pArg1->n168))
    {
        bool bLocal1 = !sub_0000000143F329F0(sub_0000000143F31C10(&pArg1->n168));
        sub_00000001415FBD30_Object* pLocal2 = pArg1->p3D0;
        sub_00000001415FBDC0(pLocal2, bLocal1);
        sub_00000001415FBD30_Object* pLocal3 = pArg1->p3D8;
        sub_00000001415FBDC0(pLocal3, !bLocal1 ? true : false);
    }
}
