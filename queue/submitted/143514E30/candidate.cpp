// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435156E0;
struct Object_143515D90;
struct Object_143515EB0;
struct Object_143514E30;
struct Object_143514E30_1;
struct Object_143514E30_2;
struct Object_143514E30_3;
struct Object_143514E30_1
{
    long long _unk0x00[2];
};
struct Object_143514E30
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x5090];
    unsigned char n5098;                // 0x5098
    char _unk0x5099[0x82F];
    Object_143514E30_1 a58C8[1];
};
struct Object_143514E30_2
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
};
struct Object_143514E30_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
};

int sub_00000001435156E0(Object_1435156E0*);   // 0x00000001435156E0
int sub_0000000143515D90(Object_143515D90*, unsigned int, int);   // 0x0000000143515D90
void* sub_0000000143515E80(void*);   // 0x0000000143515E80
void sub_0000000143515EB0(Object_143515EB0*, int);   // 0x0000000143515EB0
void* sub_0000000143515F10(void*);   // 0x0000000143515F10

// 0x0000000143514E30
int DecodeOne(Object_143514E30* pArg1, void* input)
{
    unsigned int cachebits = sub_0000000143515D90((Object_143515D90*)input, 7, 127);
    Object_143514E30_2* cacheslot = (Object_143514E30_2*)(&pArg1->a58C8[cachebits]);
    int foundincache = cacheslot->n00 == pArg1->n04;
    Object_143514E30_3* currnode;
    if (foundincache)
    {
        if (cacheslot->n04 > 7)
        {
            sub_0000000143515EB0((Object_143515EB0*)input, 7);
            currnode = (Object_143514E30_3*)cacheslot->p08;
        }
        else
        {
            sub_0000000143515EB0((Object_143515EB0*)input, cacheslot->n04);
            return *(int*)((char*)cacheslot + 8);
        }
    }
    else
    {
        currnode = (Object_143514E30_3*)sub_0000000143515F10(&pArg1->n5098);
    }
    unsigned int bits = 0;
    void* cachenode = 0;
    do
    {
        currnode = (Object_143514E30_3*)currnode->p20;
        if (sub_00000001435156E0((Object_1435156E0*)input))
        {
            currnode = (Object_143514E30_3*)sub_0000000143515E80(currnode);
        }
        ++bits;
        if (bits == 7)
        {
            cachenode = currnode;
        }
    } while (currnode->p20);
    if (!foundincache)
    {
        if (bits > 7)
        {
            cacheslot->n00 = pArg1->n04;
            cacheslot->n04 = bits;
            cacheslot->p08 = cachenode;
        }
        else
        {
            unsigned int encoding = cachebits & 0xFFFFFFFF >> 32 - bits;
            int delta = 1 << bits;
            do
            {
                cacheslot = (Object_143514E30_2*)(&pArg1->a58C8[encoding]);
                cacheslot->n00 = pArg1->n04;
                cacheslot->n04 = bits;
                *(int*)((char*)cacheslot + 8) = currnode->n10;
                encoding += delta;
            } while (encoding <= 127);
        }
    }
    return currnode->n10;
}
