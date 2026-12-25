// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE9880;
struct Object_143DE9880_1;
struct Object_143DE9880_1
{
    void* _unk0x00[3];
};
struct Object_143DE9880
{
    virtual void Slot0();
    virtual void* Slot1();
};

float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_00000001429597A0(void*, int, void*, ...);   // 0x00000001429597A0
float sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142996790(float, float);   // 0x0000000142996790
bool sub_00000001429998C0(int);   // 0x00000001429998C0
void* sub_0000000143DE9CD0(void*, void*);   // 0x0000000143DE9CD0
void* sub_0000000143DE9E40(void*);   // 0x0000000143DE9E40

// 0x0000000143DE9880
bool sub_0000000143DE9880(Object_143DE9880* pArg1)
{
    bool bLocal1 = false;
    int nLocal2 = 256;
    if (sub_00000001429597A0(pArg1, nLocal2, (void*)"%s", pArg1->Slot1()))
        sub_0000000142959A60();
    if (sub_00000001429998C0(0))
        bLocal1 = true;
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal3 = sub_0000000143DE9E40(pArg1);
    Object_143DE9880_1 tLocal4;
    void* pLocal5 = sub_0000000143DE9CD0(pArg1, &tLocal4);
    sub_000000014294E3C0(pLocal5, (void*)": %s", pLocal3);
    return bLocal1;
}
