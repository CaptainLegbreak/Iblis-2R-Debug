// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050A800;
struct Object_143CA51A0;
struct Object_143CA51A0_1;
struct Object_143CA51A0_1
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
};
struct Object_143CA51A0
{
    void* _unk0x00[3];
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_0000000140386ED0(void*);   // 0x0000000140386ED0
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void* sub_0000000140503BC0(void*);   // 0x0000000140503BC0
void* sub_0000000140504B80(void*, void*);   // 0x0000000140504B80
void* sub_000000014050A800(Object_14050A800*);   // 0x000000014050A800
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0
void* sub_0000000140BA3E10(void*);   // 0x0000000140BA3E10
void* sub_0000000140FF5AA0(void*);   // 0x0000000140FF5AA0
void* sub_0000000140FF7000(void*);   // 0x0000000140FF7000
void* sub_0000000143CA80E0(void*, void*);   // 0x0000000143CA80E0
void sub_0000000143CAD6F0(void*);   // 0x0000000143CAD6F0

// 0x0000000143CA51A0
void sub_0000000143CA51A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143CA51A0 tLocal1;
    sub_0000000140385710(&tLocal1);
    sub_00000001403990B0(&tLocal1, sub_000000014050A800((Object_14050A800*)sub_0000000140BA3E10(pArg2)));
    void* pLocal2 = sub_0000000140FF7000(sub_0000000140BA3E10(pArg2));
    void* pLocal3 = sub_0000000140FF5AA0(sub_0000000140BA3E10(pArg2));
    void* pLocal4 = sub_00000001403977C0(&tLocal1);
    sub_0000000140941CE0(&tLocal1, pLocal4, pLocal3, pLocal2);
    Object_143CA51A0_1 tLocal5;
    sub_0000000140504B80(&tLocal5, sub_0000000140503BC0(&tLocal1));
    tLocal5.p18 = pArg3;
    sub_0000000143CA80E0(pArg4, &tLocal5);
    sub_0000000143CAD6F0(&tLocal5);
    sub_00000001403871B0(&tLocal1);
    sub_0000000140386ED0(pArg2);
}
