// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DEB80;
struct Object_1411DEB80_1;
struct Object_1411DEB80_1
{
    char _unk0x00[0xD0];
};
struct Object_1411DEB80
{
    char _unk0x00[0xD0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DF410(void*);   // 0x00000001411DF410
void* sub_0000000141265400(void*);   // 0x0000000141265400
void* sub_00000001412B19A0(void*, void*);   // 0x00000001412B19A0
// iblis: differs its result is used here

// 0x00000001411DEB80
void* sub_00000001411DEB80(Object_1411DEB80_1* pArg1, Object_1411DEB80_1* pArg2, Object_1411DEB80* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)208, sub_00000001411DF410(pArg3));
        void* pLocal2 = sub_0000000141265400(pArg1);
        sub_00000001412B19A0(pLocal1, pLocal2);
    }
    return pArg3;
}
