// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000142E86660();   // 0x0000000142E86660

// 0x0000000142E047E0
float sub_0000000142E047E0(void* pArg1)
{
    float fLocal1 = sub_0000000142E86660() * 2.0f - 1.0f;
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    return 1.0f - *(float*)sub_00000001404ED230(&fLocal1, &fLocal3, &fLocal2);
}
