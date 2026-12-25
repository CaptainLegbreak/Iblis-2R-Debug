// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403C38B0_1;
struct Object_1403C38B0_1
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B5EB0(void*, void*);   // 0x00000001403B5EB0
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_0000000140C61180(void*);   // 0x0000000140C61180
void* sub_0000000140C613F0(void*);   // 0x0000000140C613F0

// 0x00000001419F4D40
void* sub_00000001419F4D40(void* pArg1, void* pArg2, char cArg3, unsigned char nArg4)
{
    Object_1403C38B0_1 tLocal1;
    Array_14107D940(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    void* pLocal3 = pArg2;
    char* pLocal4 = (char*)sub_0000000140C61180(pLocal3);
    for (char* pLocal5 = (char*)sub_0000000140C613F0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        char cLocal6 = *pLocal4;
        if (cLocal6 == cArg3)
        {
            if (!nArg4 || !sub_00000001403975D0(&tLocal2))
            {
                sub_00000001403C38B0(&tLocal1, &tLocal2);
                sub_00000001403965F0(&tLocal2);
            }
        }
        else
            sub_00000001403D8E40(&tLocal2, cLocal6);
    }
    if (!nArg4 || !sub_00000001403975D0(&tLocal2))
        sub_00000001403C38B0(&tLocal1, &tLocal2);
    sub_00000001403B5EB0(pArg1, &tLocal1);
    FreeBuffer(tLocal2);
    sub_0000000140335530(&tLocal1);
    return pArg1;
}
