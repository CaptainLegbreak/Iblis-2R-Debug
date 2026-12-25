// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EEE010;
struct Object_142EEE010
{
    char _unk0x00[0x2260];
};

void sub_0000000142ED5980(void*, int);   // 0x0000000142ED5980
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142EE5570(void*, void*, int);   // 0x0000000142EE5570
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142EE5B50(void*);   // 0x0000000142EE5B50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142EEE010(Object_142EEE010*, int);   // 0x0000000142EEE010
void* sub_0000000142EEEE70(void*, void*);   // 0x0000000142EEEE70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142ED3DE0
void* sub_0000000142ED3DE0(void* pArg1, int nArg2)
{
    Object_142EEE010 tLocal1;
    sub_0000000142EE5570(&tLocal1, (void*)"TextureMemorySize", 0);
    sub_0000000142ED5980(&tLocal1, nArg2);
    sub_0000000142EEE010(&tLocal1, 2);
    sub_0000000142EEEE70(&tLocal1, pArg1);
    sub_0000000142EE5B50(&tLocal1);
    return pArg1;
}
