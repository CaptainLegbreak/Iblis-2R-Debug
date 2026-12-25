// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1431E5CF0;
struct Object_1431E5CF0
{
    long long _unk0x00[5];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_00000001431E58B0(int);   // 0x00000001431E58B0

// 0x00000001431E5CF0
void* sub_00000001431E5CF0(void* pArg1, int nArg2)
{
    Object_1431E5CF0 tLocal1;
    InlineString16(&tLocal1);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < 32; ++nLocal2)
    {
        if (nArg2 & 1 << nLocal2)
        {
            if (!sub_00000001403975D0(&tLocal1))
            {
                sub_00000001403D8E40(&tLocal1, 124);
            }
            sub_00000001403FEA90(&tLocal1, sub_00000001431E58B0(1 << nLocal2));
        }
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
