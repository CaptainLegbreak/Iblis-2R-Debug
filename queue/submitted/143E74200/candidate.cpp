// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E74200;
struct Object_143E74200
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    double f08;                         // 0x08
    double f10;                         // 0x10
    double f18;                         // 0x18
};


// 0x0000000143E74200
void sub_0000000143E74200(Object_143E74200* pArg1)
{
    *(float*)((char*)pArg1 + 8) = 0.0f;
    *(float*)((char*)pArg1 + 16) = 0.0f;
    *(float*)((char*)pArg1 + 24) = 0.0f;
    *(long long*)&pArg1->f08 = 0;
    *(long long*)&pArg1->f10 = 0;
    *(long long*)&pArg1->f18 = 0;
    pArg1->n00 = 0;
}
