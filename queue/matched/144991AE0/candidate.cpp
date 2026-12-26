// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449EC740;
struct Object_144991AE0;
struct Object_144991AE0_1;
struct Object_144991AE0_2;
struct Object_144991AE0_3;
struct Object_144991AE0_4;
struct Object_144991AE0_5;
struct Object_144991AE0
{
    char _unk0x00[0x2C8];
    unsigned char n2C8;                 // 0x2C8
    char _unk0x2C9[0x7];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x3F];
    unsigned char n310;                 // 0x310
    char _unk0x311[0x3F];
    unsigned char n350;                 // 0x350
};
struct Object_144991AE0_1
{
    long long _unk0x00[1];
};
struct Object_144991AE0_2
{
    void* _unk0x00[5];
};
struct Object_144991AE0_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    void* p68;                          // 0x68
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    void* pA8;                          // 0xA8
};
struct Object_144991AE0_4
{
    void* _unk0x00[4];
};
struct Object_144991AE0_5
{
    void* p00;                          // 0x00
    void* a08[6];
};

void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* D2ClientFunction(void*, void*);   // 0x0000000140C8B2D0
void sub_00000001449916A0(void*, void*, void*);   // 0x00000001449916A0
void sub_00000001449917B0(void*, void*, void*);   // 0x00000001449917B0
void sub_00000001449918C0(void*, void*, void*);   // 0x00000001449918C0
bool sub_00000001449A3380(void*, void*);   // 0x00000001449A3380
void sub_00000001449C1A00(void*, void*);   // 0x00000001449C1A00
void* sub_00000001449CF200(void*);   // 0x00000001449CF200
void sub_00000001449D46E0(void*);   // 0x00000001449D46E0
bool sub_00000001449D5450(void*);   // 0x00000001449D5450
void* sub_00000001449D58F0(void*);   // 0x00000001449D58F0
bool sub_00000001449EC740(Object_1449EC740*);   // 0x00000001449EC740

struct Frame_144991AE0_1
{
    void* pLocal1;
    void* pLocal3;
    void* pLocal6;
    void* pLocal8;
    Object_144991AE0_2 tLocal4;
    Object_144991AE0_4 tLocal7;
    Object_144991AE0_5 tLocal9;
    Object_144991AE0_1 tLocal2;
    char _unk8[8];
    Object_144991AE0_3 tLocal5;
};

// 0x0000000144991AE0
void sub_0000000144991AE0(Object_144991AE0* pArg1)
{
    Frame_144991AE0_1 tFrame1;
    if (!sub_00000001449EC740((Object_1449EC740*)(&pArg1->n2C8)))
    {
        return;
    }
    sub_00000001408A7800(&tFrame1.pLocal1);
    if (sub_00000001449D5450(&pArg1->n2D0) && sub_00000001449A3380(sub_00000001449D58F0(&pArg1->n2D0), &tFrame1.pLocal1))
    {
        sub_00000001449CF200(&tFrame1.tLocal2);
        sub_00000001449C1A00(&pArg1->n2D0, &tFrame1.tLocal2);
        tFrame1.pLocal3 = &tFrame1.tLocal4;
        sub_00000001449916A0(pArg1, D2ClientFunction(tFrame1.pLocal3, &tFrame1.tLocal5), tFrame1.tLocal5.p28);
        sub_00000001449D46E0(&tFrame1.tLocal2);
    }
    if (sub_00000001449D5450(&pArg1->n310) && sub_00000001449A3380(sub_00000001449D58F0(&pArg1->n310), &tFrame1.pLocal1))
    {
        sub_00000001449CF200(&tFrame1.tLocal5.n30);
        sub_00000001449C1A00(&pArg1->n310, &tFrame1.tLocal5.n30);
        tFrame1.pLocal6 = &tFrame1.tLocal7;
        sub_00000001449917B0(pArg1, D2ClientFunction(tFrame1.pLocal6, &tFrame1.tLocal5.n40), tFrame1.tLocal5.p68);
        sub_00000001449D46E0(&tFrame1.tLocal5.n30);
    }
    if (sub_00000001449D5450(&pArg1->n350) && sub_00000001449A3380(sub_00000001449D58F0(&pArg1->n350), &tFrame1.pLocal1))
    {
        sub_00000001449CF200(&tFrame1.tLocal5.n70);
        sub_00000001449C1A00(&pArg1->n350, &tFrame1.tLocal5.n70);
        tFrame1.pLocal8 = &tFrame1.tLocal9.a08;
        sub_00000001449918C0(pArg1, D2ClientFunction(tFrame1.pLocal8, &tFrame1.tLocal5.n80), tFrame1.tLocal5.pA8);
        sub_00000001449D46E0(&tFrame1.tLocal5.n70);
    }
}
