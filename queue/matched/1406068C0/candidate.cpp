// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14060CC40;

int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
float sub_0000000140420FB0(float);   // 0x0000000140420FB0
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
void* sub_000000014060CC40(Object_14060CC40*, float);   // 0x000000014060CC40
void sub_0000000141001F30(void*, unsigned char);   // 0x0000000141001F30

// 0x00000001406068C0
void sub_00000001406068C0(float fArg1, float fArg2, float fArg3)
{
    float fLocal1 = 0.0f;
    while (6.28318548f > fLocal1)
    {
        float fLocal2 = sub_00000001405EF1F0(fLocal1);
        float fLocal3 = sub_0000000140420FB0(fLocal1);
        struct S_tM8 { float m0; float m1; } tM8;
        tM8.m0 = fLocal2;
        tM8.m1 = fLocal3;
        sub_000000014060CC40((Object_14060CC40*)(&tM8.m0), fArg3);
        tM8.m0 += fArg1 + (float)(sub_0000000140348780() / 2);
        tM8.m1 += fArg2 + (float)(sub_00000001403487C0() / 2);
        int aLocal6[] = { (int)(tM8.m0 - 8.0f), (int)(tM8.m1 - 4.0f), (int)(tM8.m0 + 8.0f), (int)(tM8.m1 + 4.0f) };
        sub_0000000141001F30(aLocal6, 64);
        fLocal1 += 0.0490873866f;
    }
}
