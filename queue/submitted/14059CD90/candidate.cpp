// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_14059CD90;
struct Object_14059CD90
{
    char _unk0x00[0x8];
    unsigned long long n08;                 // 0x08
};
struct Object_140384120
{
    void* _unk0x00[2];
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403C3AD0(void*, void*, void*, void*, void*);   // 0x00000001403C3AD0
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void* sub_000000014059C440(void*, void*, void*);   // 0x000000014059C440

// 0x000000014059CD90
void* sub_000000014059CD90(Object_14059CD90* pArg1, Object_140384120_1* pArg2, void* pArg3)
{
    Object_140384120 tLocal1;
    Object_140384120* pLocal2 = &tLocal1;
    Object_140384120 tLocal4;
    void* pLocal5;
    long long nLocal6;
    Object_140384120* pLocal7;
    for (unsigned long long nLocal3 = (unsigned long long)sub_000000014059C440(pArg1, Handle_141293D00(pLocal2, pArg2), nullptr); nLocal3 <= pArg1->n08; nLocal6 = nLocal3 + (long long)sub_00000001403E5730(pArg3), pLocal7 = &tLocal4, pLocal5 = Handle_141293D00(pLocal7, pArg2), nLocal3 = (unsigned long long)sub_000000014059C440(pArg1, pLocal5, (void*)nLocal6))
    {
        void* pLocal8 = sub_00000001403E5730(pArg3);
        void* pLocal9 = sub_0000000140396840(pArg3);
        void* pLocal10 = sub_00000001403E5730(pArg2);
        sub_00000001403C3AD0(pArg1, (void*)nLocal3, pLocal10, pLocal9, pLocal8);
    }
    return pArg1;
}
