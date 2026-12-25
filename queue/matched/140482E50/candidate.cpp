// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000140FC3E90_Object;
struct Object_140482E50;
struct Object_140482E50
{
    long long _unk0x00[8];
};
struct Interface_140482E50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
void sub_000000014038F3C0(unsigned char);   // 0x000000014038F3C0
void* sub_0000000140485B90(void**);   // 0x0000000140485B90
void sub_0000000140485DA0(void*);   // 0x0000000140485DA0
void ClientRecordSentPacket(unsigned char, int);   // 0x00000001405CEF50
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0

// 0x0000000140482E50
void sub_0000000140482E50()
{
    Object_140482E50 tLocal1;
    sub_0000000140485B90((void**)(&tLocal1));
    sub_0000000143C5C7F0(&tLocal1);
    void* pLocal2 = sub_0000000140FC3E90();
    ((Interface_140482E50*)pLocal2)->vf3();
    sub_000000014038F3C0(1);
    gfGameRunning = 0;
    g_0000000149D2BB10 = 0;
    ClientRecordSentPacket(105, 1);
    sub_0000000140485DA0(&tLocal1);
}
