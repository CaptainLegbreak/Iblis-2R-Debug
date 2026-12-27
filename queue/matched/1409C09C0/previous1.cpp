// The code of 0x00000001409C0A30 with other addresses and constants; the names are placeholders.
struct Object_1409C6490;
struct Object_1409C09C0;
struct Object_1409C09C0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                     // 0x1C
};

bool sub_00000001409C6490(int*, Object_1409C6490*);   // 0x00000001409C6490

// 0x00000001409C09C0
void* sub_00000001409C09C0(Object_1409C09C0* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409C09C0*)(&pArg1->n1C))
    {
        if (sub_00000001409C6490(&nArg3, (Object_1409C6490*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}
