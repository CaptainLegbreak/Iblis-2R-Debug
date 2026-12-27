// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
void sub_0000000143778E30(void*, void*, unsigned short);   // 0x0000000143778E30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014377E140(void*, void*, void*, void*);   // 0x000000014377E140
void* sub_000000014377E750(void*, void*, void*, void*, void*);   // 0x000000014377E750

// one object in the frame
struct Group_1437782E0_1
{
    unsigned short nLocal1;
    unsigned short nLocal3;
};

// 0x00000001437782E0
void* sub_00000001437782E0(void* dst, void* dstLen, short value)
{
    Group_1437782E0_1 tGroup1;
    tGroup1.nLocal1 = (unsigned short)value;
    unsigned long long len = (unsigned long long)sub_000000014377E750(&dst, dstLen, &value, (void*)" (", &tGroup1.nLocal1);
    if (value >> 15)
    {
        tGroup1.nLocal3 = (unsigned short)value;
        void* pLocal4;
        if ((void*)len < dstLen)
        {
            pLocal4 = (char*)dstLen - len;
        }
        else
        {
            pLocal4 = 0;
        }
        void* pLocal5 = (char*)dst + len;
        len += (unsigned long long)sub_000000014377E140(&pLocal5, pLocal4, (void*)", ", &tGroup1.nLocal3);
    }
    sub_0000000143778E30(dst, dstLen, (unsigned short)value);
    return bcStrCat(dst, dstLen, (void*)")");
}
