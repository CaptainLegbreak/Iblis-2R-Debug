// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1404AAC00;
struct Object_140550E50;
struct Object_140550E50_1;
struct Object_14055F7C0;
struct Object_140550E50_1
{
    void* _unk0x00[2];
};
struct Object_140550E50
{
    void* _unk0x00[6];
};
struct Object_1404AAC00
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(void*, void*, int, unsigned char, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0

// 0x0000000140550E50
void sub_0000000140550E50()
{
    Object_14055F7C0* pLocal1 = (Object_14055F7C0*)sub_00000001415BA5F0();
    Object_1404AAC00 tLocal2;
    Object_1404AAC00* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001404AAC00(pLocal3);
    Object_1404AAC00 tLocal5;
    Object_1404AAC00* pLocal6 = &tLocal5;
    void* pLocal7 = sub_00000001404AAC00(pLocal6);
    Object_1404AAC00 tLocal8;
    Object_1404AAC00* pLocal9 = &tLocal8;
    void* pLocal10 = sub_00000001404AAC00(pLocal9);
    Object_1404AAC00 tLocal11;
    Object_1404AAC00* pLocal12 = &tLocal11;
    void* pLocal13 = sub_00000001404AAC00(pLocal12);
    Object_140550E50 tLocal14;
    Object_140550E50* pLocal15 = &tLocal14;
    void* pLocal16 = sub_00000001404AAC70(pLocal15, sub_000000014055F7C0(pLocal1));
    unsigned char nLocal17;
    void* pLocal18 = sub_0000000140335370(&nLocal17);
    Object_140550E50_1 tLocal19;
    Object_140550E50_1* pLocal20 = &tLocal19;
    void* pLocal21 = sub_0000000140F44630(sub_0000000140384160(pLocal20, (void*)"SharedStashCantInsertItem"));
    Buffer tLocal22;
    sub_00000001403353E0(&tLocal22, (void const*)pLocal21, (unsigned long long)pLocal18);
    sub_00000001415BA7C0(pLocal1, &tLocal22, 1, 0, pLocal16, pLocal13, pLocal10, pLocal7, pLocal4, 0);
    FreeBuffer(tLocal22);
}
