// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431133B0;
struct Object_1431133B0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3];
    unsigned char n74;                      // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
};

bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142959540(void*);   // 0x0000000142959540
float sub_0000000142959A60();   // 0x0000000142959A60
// iblis: differs its result is used here

// 0x00000001431133B0
float sub_00000001431133B0(Object_1431133B0* pArg1)
{
    if (sub_0000000142959540((void*)"FXAA"))
    {
        sub_0000000142952520((void*)"N", &pArg1->n80, 0.25f, 0.5f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Edge Sharpness", &pArg1->n70, 0.0f, 64.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Edge Threshold", &pArg1->n74, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        sub_0000000142952520((void*)"Edge Threshold Min", &pArg1->n78, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        return sub_0000000142959A60();
    }
}
