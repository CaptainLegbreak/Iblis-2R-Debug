// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141002C00;
struct Object_141002C00
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};

void sub_0000000141007BC0(float, float, float, float, int, int);   // 0x0000000141007BC0
int sub_0000000141009990(int);   // 0x0000000141009990
float sub_0000000141009A20(int);   // 0x0000000141009A20
void sub_000000014100D620(int, int, int, int, int);   // 0x000000014100D620
bool sub_0000000141024490(float);   // 0x0000000141024490
bool GetRenderingToHD();   // 0x000000014158F0B0

// 0x0000000141002C00
void sub_0000000141002C00(int nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7, int nArg8, int nArg9)
{
    Object_141002C00 tLocal1;
    tLocal1.n00 = nArg5;
    tLocal1.n01 = nArg6;
    tLocal1.n02 = nArg7;
    tLocal1.n03 = (unsigned char)sub_0000000141024490(sub_0000000141009A20(nArg8));
    if (GetRenderingToHD() && nArg9)
    {
        sub_000000014100D620(nArg1, nArg2, nArg3, nArg4, *(int*)((char*)&tLocal1 + 0));
        return;
    }
    sub_0000000141007BC0((float)nArg1, (float)nArg4, (float)(nArg3 - nArg1), (float)(nArg4 - nArg2), *(int*)((char*)&tLocal1 + 0), sub_0000000141009990(nArg8));
}
