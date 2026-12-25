// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FC8540;
struct Object_140FC62A0;
struct Object_140FC62A0
{
    char _unk0x00[0x20320];
    void* p20320;                       // 0x20320
};

void sub_0000000140FC8540(Object_140FC8540*, unsigned char);   // 0x0000000140FC8540

// 0x0000000140FC62A0
void sub_0000000140FC62A0(Object_140FC62A0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1->p20320;
    sub_0000000140FC8540((Object_140FC8540*)pLocal1, nArg2);
}
