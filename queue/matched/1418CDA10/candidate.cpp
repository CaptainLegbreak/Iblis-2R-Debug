// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418D2920;
struct Object_1418CDA10;
struct Object_1418CDA10_1;
struct Object_1418CDA10
{
    void* p00;                          // 0x00
};
struct Object_1418CDA10_1
{
    void* p00;                          // 0x00
};

void sub_00000001418D2920(Object_1418D2920***);   // 0x00000001418D2920

// 0x00000001418CDA10
void* sub_00000001418CDA10(Object_1418CDA10* pArg1, Object_1418CDA10_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    sub_00000001418D2920((Object_1418D2920***)pArg1);
    return pArg1;
}
