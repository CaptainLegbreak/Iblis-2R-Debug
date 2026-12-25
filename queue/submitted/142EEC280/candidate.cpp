// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EEDC10;
struct Object_142EEDDD0;
struct Object_142EEC280;
struct Object_142EEC280
{
    long long _unk0x00[4];
};

int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_0000000142964510(int);   // 0x0000000142964510
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429976D0();   // 0x00000001429976D0
int sub_00000001429976F0();   // 0x00000001429976F0
bool sub_0000000142999650(int);   // 0x0000000142999650
float sub_0000000142ED21C0(float, void*);   // 0x0000000142ED21C0
unsigned char sub_0000000142ED4350(float, float, float, void*, unsigned char);   // 0x0000000142ED4350
void* sub_0000000142EED890(Object_142EEDDD0*);   // 0x0000000142EED890
float sub_0000000142EEDC10(Object_142EEDC10*);   // 0x0000000142EEDC10

// 0x0000000142EEC280
int sub_0000000142EEC280(void* pArg1)
{
    float fLocal1 = sub_0000000142EEDC10((Object_142EEDC10*)pArg1);
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294E2D0((void*)"    ");
    sub_0000000142996790(0.0f, -1.0f);
    sub_0000000142964510(6);
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294E2D0((void*)"    ");
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294E2D0((void*)"Pixel Cost: ");
    sub_0000000142996790(0.0f, -1.0f);
    unsigned char nLocal2 = (unsigned char)sub_0000000142999650(0);
    void* pLocal3 = sub_0000000142EED890((Object_142EEDDD0*)pArg1);
    float fLocal4 = sub_0000000142ED21C0(fLocal1, pLocal3);
    Object_142EEC280 tLocal5;
    sub_00000001403440A0(&tLocal5, (void*)"%.2f", (double)fLocal4);
    if (sub_0000000142ED4350(fLocal4, 0.800000012f, 1.0f, &tLocal5, 0))
    {
        nLocal2 = 1;
    }
    if (nLocal2)
    {
        sub_00000001429976D0();
        sub_000000014294E2D0((void*)"Pixel cost attempts to approximate GPU cost. If you're exceeding the pixel cost budget of 1.0 then you're likely exceeding our maximum GPU cost on some or all of our platforms.");
        return sub_00000001429976F0();
    }
}
