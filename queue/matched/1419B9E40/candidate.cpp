// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1419B86B0;
struct Object_1419BBA90;
struct Object_1419B9E40;
struct Object_1419B9E40
{
    char _unk0x00[0x18];
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x33];
    int n84;                            // 0x84
    char _unk0x88[0x8];
    int n90;                            // 0x90
};

struct Temp_1419B4B80
{
    ~Temp_1419B4B80();   // 0x00000001419B4B80
    void* aData[4];
};
struct Maker_1419B6000
{
    Temp_1419B4B80 Make(void*);   // 0x00000001419B6000
    // iblis: differs a constructor
};
bool sub_00000001419B6110(void*);   // 0x00000001419B6110
void* sub_00000001419B8610(void*, int);   // 0x00000001419B8610
void sub_00000001419B86B0(Object_1419B86B0*, unsigned char);   // 0x00000001419B86B0
bool sub_00000001419BB930(void*, unsigned char);   // 0x00000001419BB930
bool sub_00000001419BBA90(Object_1419BBA90*);   // 0x00000001419BBA90
bool sub_00000001419BCC50(void*);   // 0x00000001419BCC50
void sub_00000001419BEAA0(void*, int);   // 0x00000001419BEAA0
void* sub_00000001419C5490(void*);   // 0x00000001419C5490

// 0x00000001419B9E40
void sub_00000001419B9E40(Object_1419B9E40* pArg1)
{
    if (pArg1->n90 & 256 && sub_00000001419BCC50(pArg1))
    {
        if (!pArg1->n84)
        {
            if (!(pArg1->n90 & 0x100000))
            {
                sub_00000001419BEAA0(pArg1, 2);
            }
            else
            {
                void* pLocal1 = &pArg1->n50;
                sub_00000001419B86B0((Object_1419B86B0*)pLocal1, *(unsigned char*)((char*)pArg1 + 132));
            }
        }
        else
        {
            if ((pArg1->n90 & 512 && (unsigned long long)(long long)pArg1->n84 > 9) || (unsigned long long)pArg1->n18 < (unsigned long long)(long long)pArg1->n84 || sub_00000001419C5490(&pArg1->n20) <= (void*)(long long)pArg1->n84 || !sub_00000001419B6110((void*)&(const Temp_1419B4B80&)((Maker_1419B6000*)(&pArg1->n20))->Make((void*)(long long)pArg1->n84)))
            {
                sub_00000001419BEAA0(pArg1, 3);
            }
            else
            {
                void* pLocal2 = &pArg1->n50;
                sub_00000001419B8610(pLocal2, pArg1->n84);
            }
        }
        return;
    }
    if (sub_00000001419BBA90((Object_1419BBA90*)pArg1))
    {
        void* pLocal3 = &pArg1->n50;
        sub_00000001419B86B0((Object_1419B86B0*)pLocal3, *(unsigned char*)((char*)pArg1 + 132));
        return;
    }
    if (!(pArg1->n90 & 0x20000) || !sub_00000001419BB930(pArg1, 1))
    {
        sub_00000001419BEAA0(pArg1, 2);
    }
}
