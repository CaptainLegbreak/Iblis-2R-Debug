// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC4130;
struct Object_144AC4130_1;
struct Object_144AC4130_2;
struct Object_144AC4220_1;
struct Object_144AC4130_2
{
    void* _unk0x00[3];
};
struct Object_144AC4130_1
{
    void* _unk0x00[2];
};
struct Object_144AC4130
{
    void* _unk0x00[2];
};

void* sub_0000000144A2F4F0(void*, void*);   // 0x0000000144A2F4F0
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
int sub_0000000144A376B0(void*);   // 0x0000000144A376B0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
namespace tact { namespace VFSOverlayImpl { namespace AttachmentIterator {
int IsLink(Object_144AC4220_1*);   // 0x0000000144AC4220
} } }
void* sub_0000000144AC8040(int);   // 0x0000000144AC8040
void* sub_0000000144ACB3F0(void*, void*);   // 0x0000000144ACB3F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000144ACB490(void*, void*);   // 0x0000000144ACB490
void* sub_0000000144ACD090(void*, void*, void*);   // 0x0000000144ACD090
void* sub_0000000144ACD0D0(void*, void*, void*);   // 0x0000000144ACD0D0
void* sub_0000000144B192F0(int);   // 0x0000000144B192F0

// 0x0000000144AC4130
void* sub_0000000144AC4130(void* pArg1, Object_144AC4220_1* pArg2)
{
    int nLocal1 = sub_0000000144AC1EB0(pArg2);
    Object_144AC4130 tLocal2;
    void* pLocal3 = sub_0000000144A2F4F0(pArg1, sub_0000000144A31600(&tLocal2, (void*)"connection_id", &nLocal1));
    void* pLocal4 = sub_0000000144AC8040(sub_0000000144A376B0(pArg2));
    Object_144AC4130_1 tLocal5;
    void* pLocal6 = sub_0000000144ACD090(&tLocal5, (void*)"connection_state", &pLocal4);
    void* pLocal7 = sub_0000000144ACB3F0(pLocal3, pLocal6);
    void* pLocal8 = sub_0000000144B192F0(tact::VFSOverlayImpl::AttachmentIterator::IsLink(pArg2));
    Object_144AC4130_2 tLocal9;
    void* pLocal10 = sub_0000000144ACD0D0(&tLocal9, (void*)"frame_transport_state", &pLocal8);
    sub_0000000144ACB490(pLocal7, pLocal10);
    return pArg1;
}
