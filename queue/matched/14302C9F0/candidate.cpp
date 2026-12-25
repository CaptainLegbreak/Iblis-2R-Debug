// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14302C9F0;
struct Object_14302C9F0
{
    void* _unk0x00[8];
};

void* sub_00000001406DBE80(void*);   // 0x00000001406DBE80
void* sub_00000001406DBE90(void*);   // 0x00000001406DBE90
void* sub_00000001410EB710(void*);   // 0x00000001410EB710
void* sub_0000000142C37100(void*);   // 0x0000000142C37100
void* sub_0000000142C37110(void*);   // 0x0000000142C37110
void* sub_0000000142C37120(void*);   // 0x0000000142C37120
void* sub_0000000142C37130(void*);   // 0x0000000142C37130
void* sub_0000000143027EA0(void*, unsigned char, unsigned char, void*);   // 0x0000000143027EA0
void* sub_0000000143029810(void*);   // 0x0000000143029810
void* sub_0000000143029870(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143029870

// 0x000000014302C9F0
void* sub_000000014302C9F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    void* pLocal1 = sub_0000000142C37130(pArg9);
    void* pLocal2 = sub_0000000142C37110(pArg8);
    void* pLocal3 = sub_0000000142C37120(pArg7);
    void* pLocal4 = sub_0000000142C37100(pArg6);
    void* pLocal5 = sub_0000000143029810(pArg5);
    void* pLocal6 = sub_00000001410EB710(pArg4);
    void* pLocal7 = sub_00000001406DBE80(pArg3);
    void* pLocal8 = sub_00000001406DBE90(pArg2);
    Object_14302C9F0 tLocal9;
    void* pLocal10 = sub_0000000143029870(&tLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    unsigned char nLocal11;
    unsigned char nLocal12 = nLocal11;
    unsigned char nLocal13;
    unsigned char nLocal14 = nLocal13;
    sub_0000000143027EA0(pArg1, nLocal14, nLocal12, pLocal10);
    return pArg1;
}
