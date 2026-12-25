// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144800720;
struct Object_144800720
{
    void* _unk0x00[3];
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000143C77E40(void*);   // 0x0000000143C77E40
void* sub_00000001447FAF40(void*);   // 0x00000001447FAF40
void sub_00000001447FBD70(void*, int, void*, void*, void*);   // 0x00000001447FBD70
void* sub_00000001448065F0(void*, void*);   // 0x00000001448065F0

// 0x0000000144800720
void sub_0000000144800720(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    Object_144800720 tLocal2;
    sub_00000001448065F0(pLocal1, &tLocal2);
    Object_144800720* pLocal3 = &tLocal2;
    int* pLocal4 = (int*)sub_0000000140BC4160(pLocal3);
    for (int* pLocal5 = (int*)sub_0000000140BC4450(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        void* pLocal7 = pArg1;
        void* pLocal8 = sub_00000001403BE2C0(pArg4);
        void* pLocal9 = sub_0000000143C77E40(pArg3);
        void* pLocal10 = sub_00000001447FAF40(&nArg2);
        sub_00000001447FBD70(pLocal7, nLocal6, pLocal10, pLocal9, pLocal8);
    }
    sub_0000000140366F40(&tLocal2);
}
