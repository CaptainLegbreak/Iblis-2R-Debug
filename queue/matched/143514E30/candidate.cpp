// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct CBitInput;
struct Object_143514E30;
struct Object_143514E30_1;
struct _CACHEREC;
struct HUFFNODE;
struct Object_143514E30_1
{
    long long _unk0x00[2];
};
struct Object_143514E30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x5090];
    unsigned char n5098;                    // 0x5098
    char _unk0x5099[0x82F];
    Object_143514E30_1 a58C8[1];
};
struct _CACHEREC
{
    int sequence;                           // 0x00
    unsigned int bits;                      // 0x04
    void* nodeptr;                          // 0x08
};
struct HUFFNODE
{
    char _unk0x00[0x10];
    int symbol;                             // 0x10
    char _unk0x14[0xC];
    void* child;                            // 0x20
};

int sub_00000001435156E0(CBitInput*);   // 0x00000001435156E0
int sub_0000000143515D90(CBitInput*, unsigned int, int);   // 0x0000000143515D90
void* sub_0000000143515E80(void*);   // 0x0000000143515E80
void sub_0000000143515EB0(CBitInput*, int);   // 0x0000000143515EB0
void* sub_0000000143515F10(void*);   // 0x0000000143515F10

// 0x0000000143514E30
int DecodeOne(Object_143514E30* pArg1, void* input)
{
    unsigned int cachebits = sub_0000000143515D90((CBitInput*)input, 7, 127);
    _CACHEREC* cacheslot = (_CACHEREC*)(&pArg1->a58C8[cachebits]);
    int foundincache = cacheslot->sequence == pArg1->n04;
    HUFFNODE* currnode;
    if (foundincache)
    {
        if (cacheslot->bits > 7)
        {
            sub_0000000143515EB0((CBitInput*)input, 7);
            currnode = (HUFFNODE*)cacheslot->nodeptr;
        }
        else
        {
            sub_0000000143515EB0((CBitInput*)input, cacheslot->bits);
            return *(int*)((char*)cacheslot + 8);
        }
    }
    else
    {
        currnode = (HUFFNODE*)sub_0000000143515F10(&pArg1->n5098);
    }
    unsigned int bits = 0;
    void* cachenode = 0;
    do
    {
        currnode = (HUFFNODE*)currnode->child;
        if (sub_00000001435156E0((CBitInput*)input))
        {
            currnode = (HUFFNODE*)sub_0000000143515E80(currnode);
        }
        ++bits;
        if (bits == 7)
        {
            cachenode = currnode;
        }
    } while (currnode->child);
    if (!foundincache)
    {
        if (bits > 7)
        {
            cacheslot->sequence = pArg1->n04;
            cacheslot->bits = bits;
            cacheslot->nodeptr = cachenode;
        }
        else
        {
            unsigned int encoding = cachebits & 0xFFFFFFFF >> 32 - bits;
            int delta = 1 << bits;
            do
            {
                cacheslot = (_CACHEREC*)(&pArg1->a58C8[encoding]);
                cacheslot->sequence = pArg1->n04;
                cacheslot->bits = bits;
                *(int*)((char*)cacheslot + 8) = currnode->symbol;
                encoding += delta;
            } while (encoding <= 127);
        }
    }
    return currnode->symbol;
}
