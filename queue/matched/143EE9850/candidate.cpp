// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_1415B8DB0_1;
struct Object_1415D8460_1;
struct Object_143F9BB80;
struct Object_143EE9850;
struct Object_143EE9850_1;
struct Object_143EE9850_2;
struct Object_143EE9850_3;
struct Object_143EE9850
{
    char _unk0x00[0x200];
    unsigned char n200;                 // 0x200
};
struct Object_143EE9850_1
{
    long long _unk0x00[5];
};
struct Object_143EE9850_2
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143EE9850_3
{
    void* _unk0x00[2];
};
struct Interface_143EE9850
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_00000001415B8DB0(Object_1415B8DB0_1*, float);   // 0x00000001415B8DB0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_0000000143EEB510(void*, void*);   // 0x0000000143EEB510
float sub_0000000143F9BB80(Object_143F9BB80*);   // 0x0000000143F9BB80

// 0x0000000143EE9850
void sub_0000000143EE9850(Object_143EE9850* pArg1)
{
    float fLocal1 = sub_0000000143F9BB80((Object_143F9BB80*)(&pArg1->n200));
    void* pLocal2 = sub_0000000143EEB510(pArg1, (void*)"ChronicleCompletionProgressBar");
    if (pLocal2)
    {
        sub_00000001415B8DB0((Object_1415B8DB0_1*)pLocal2, fLocal1);
        ((Interface_143EE9850*)pLocal2)->vf3();
    }
    void* pLocal3 = sub_000000014069D660(pArg1, (void*)"CompletionText");
    if (pLocal3)
    {
        Object_143EE9850_1 tLocal4;
        InlineString16(&tLocal4);
        Object_143EE9850_2 tLocal6;
        void* pLocal5 = &tLocal6;
        sub_00000001404109E0(&tLocal4, StrGetStringByKey(from_c_str((Object_140384160*)pLocal5, (void*)"ChronicleEntryCompletePercent")), (int)(fLocal1 * 100.0f));
        Object_143EE9850_3 tLocal7;
        from_c_str((Object_140384160*)(&tLocal7), c_str(&tLocal4));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
}
