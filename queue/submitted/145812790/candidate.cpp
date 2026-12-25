// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_140A26150
{
    char _unk0x00[0x90];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_0000000144B16980(void*, float);   // 0x0000000144B16980
void* sub_0000000145812880(void*, int);   // 0x0000000145812880
void* sub_0000000145812BD0(void*);   // 0x0000000145812BD0
void* sub_0000000145812BE0(void*);   // 0x0000000145812BE0

// 0x0000000145812790
void* sub_0000000145812790(void* pArg1, void* pArg2)
{
    Object_140A26150 tLocal1;
    sub_0000000140A18E40(&tLocal1, 16, 1);
    Buffer tLocal2;
    void* pLocal3 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal1, sub_0000000145812880(&tLocal2, *(int*)sub_0000000145812BE0(pArg2))), (void*)", ");
    float fLocal4 = *(float*)sub_0000000145812BD0(pArg2);
    sub_0000000144B16980(pLocal3, fLocal4);
    FreeBuffer(tLocal2);
    sub_0000000140A26150(&tLocal1, pArg1);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal1));
    return pArg1;
}
