// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F21270;
struct Object_144F21270_1;
struct Object_144F21270
{
    unsigned char n00;                  // 0x00
};
struct Object_144F21270_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};


// 0x0000000144F21270
unsigned long long sub_0000000144F21270(unsigned long long nArg1, void* pArg2, Object_144F21270_1* pArg3)
{
    ((Object_144F21270*)nArg1)->n00 = 118;
    ++nArg1;
    ((Object_144F21270*)nArg1)->n00 = 255;
    ++nArg1;
    ((unsigned char*)((void*)nArg1))[0] = (unsigned char)((int)(long long)((char*)pArg2 - (char*)pArg3->p30) >> 8);
    ((unsigned char*)((void*)nArg1))[1] = (unsigned char)((int)(long long)((char*)pArg2 - (char*)pArg3->p30) & 255);
    ((unsigned char*)((void*)nArg1))[2] = 0;
    ((unsigned char*)((void*)nArg1))[3] = 0;
    return nArg1 + 4;
}
