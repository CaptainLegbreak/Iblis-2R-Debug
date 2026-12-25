// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14042C170;
struct Object_14042C170
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
    void* _unk0x00[1];
};
void* sub_000000014042C7A0();   // 0x000000014042C7A0
void* sub_000000014158F420();   // 0x000000014158F420
bool sub_0000000142E78070(void*, void*);   // 0x0000000142E78070

// 0x000000014042C170
void sub_000000014042C170()
{
    Object_14042C170 tLocal1;
    tLocal1.p10 = 0;
    tLocal1.n00 = 0;
    sub_0000000142E78070(&tLocal1.p10, &tLocal1);
    tLocal1.p08 = sub_000000014158F420();
    if ((*(int*)((char*)&tLocal1 + 8) >= 0xF00 || *(int*)((char*)&tLocal1 + 12) >= 0x870) && !tLocal1.n00)
    {
        tLocal1.p18 = sub_000000014042C7A0();
        ((Object_142A48110*)tLocal1.p18)->sub_0000000142A48110(50);
    }
}
