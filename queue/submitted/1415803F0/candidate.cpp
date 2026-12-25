// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_1415803F0;
struct Object_1415803F0_1;
struct Object_1415803F0_2;
struct Object_1415803F0_3;
struct Object_1415803F0_4;
struct Object_1415803F0_5;
struct Object_1415803F0_6;
struct Object_1415803F0_6
{
    char _unk0x00[0x28];
};
struct Object_1415803F0_5
{
    unsigned char n00;                      // 0x00
};
struct Object_1415803F0_4
{
    char _unk0x00[0x28];
};
struct Object_1415803F0_3
{
    void* _unk0x00[4];
};
struct Object_1415803F0_2
{
    void* _unk0x00[1];
};
struct Object_1415803F0_1
{
    void* _unk0x00[1];
};
struct Object_1415803F0
{
    void* _unk0x00[1];
};
struct Buffer
{
    void* _unk0x00[2];
};
struct Object_140354060
{
    void* _unk0x00[12];
};

void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* View(void*, void*);   // 0x000000014035E6F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
bool sub_0000000140477710(void*, void*);   // 0x0000000140477710
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void sub_000000014156A610(void*);   // 0x000000014156A610
void sub_0000000141580780(void*, void*, void*, void*);   // 0x0000000141580780
void sub_00000001415808C0(void*);   // 0x00000001415808C0
bool sub_00000001415818D0();   // 0x00000001415818D0
void sub_0000000141581AD0();   // 0x0000000141581AD0
void* sub_0000000141583550(void*, int);   // 0x0000000141583550
void* sub_0000000141583710(void*, unsigned char);   // 0x0000000141583710
void* sub_00000001415876B0(void*, void*);   // 0x00000001415876B0
void sub_0000000141588DC0(void*);   // 0x0000000141588DC0
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420

// 0x00000001415803F0
void sub_00000001415803F0()
{
    Buffer tLocal1;
    sub_00000001415808C0(&tLocal1);
    if (!sub_00000001405338E0(sub_000000014049A420(&tLocal1)))
    {
        ReleaseBuffer(tLocal1);
        return;
    }
    Object_140354060 tLocal2;
    sub_0000000140354060(&tLocal2, nullptr, (void*)0x400, nullptr);
    void* pLocal3 = sub_000000014054A7C0(sub_000000014049A420(&tLocal1));
    void* pLocal4 = sub_000000014049AB90(sub_000000014049A420(&tLocal1));
    if (!LoadDocument((FJSONUtils*)(&tLocal2), pLocal4, pLocal3, (void*)"unknown file"))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal2));
        ReleaseBuffer(tLocal1);
        return;
    }
    if (!sub_000000014035E5A0((Object_14035E5A0*)(&tLocal2)))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal2));
        ReleaseBuffer(tLocal1);
        return;
    }
    Object_1415803F0 tLocal5;
    sub_000000014035CE50(&tLocal2, &tLocal5, (void*)"channels");
    Object_1415803F0_1 tLocal6;
    Object_1415803F0_1* pLocal7 = &tLocal6;
    Object_1415803F0_2 tLocal8;
    if (sub_0000000140477710(&tLocal5, *(void**)sub_00000001403541B0((void**)pLocal7, (void**)View(&tLocal2, &tLocal8))))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal2));
        ReleaseBuffer(tLocal1);
        return;
    }
    int nLocal9 = 0;
    Object_1415803F0_3 tLocal10;
    GetSoundEngine(&tLocal10);
    sub_0000000141580780(&tLocal10, (void*)"###dummy###", &nLocal9, nullptr);
    sub_0000000141560B90(&tLocal10);
    Object_1415803F0_4 tLocal11;
    int nLocal12;
    sub_0000000141583550(&tLocal11, *(int*)sub_00000001415876B0(&nLocal12, &nLocal9));
    sub_000000014156A610(&tLocal11);
    sub_0000000141588DC0(&tLocal11);
    sub_0000000141581AD0();
    sub_00000001415818D0();
    Object_1415803F0_5 tLocal13 = {};
    Object_1415803F0_6 tLocal14;
    sub_0000000141583710(&tLocal14, tLocal13.n00);
    sub_000000014156A610(&tLocal14);
    sub_0000000141588DC0(&tLocal14);
    sub_0000000140355D20((Object_140355D20*)(&tLocal2));
    ReleaseBuffer(tLocal1);
}
