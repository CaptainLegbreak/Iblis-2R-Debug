// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143525260;
struct Object_143525260
{
    int n00;                            // 0x00
};

void sub_0000000143524FC0(unsigned char*, int, unsigned int*, unsigned int*);   // 0x0000000143524FC0
void sub_0000000143525100(void*, void*, int);   // 0x0000000143525100

// 0x0000000143525260
void sub_0000000143525260(void* pArg1, void* data, int maxBytes, Object_143525260* bytes)
{
    unsigned int dataBytes;
    unsigned int offset;
    sub_0000000143524FC0((unsigned char*)data, maxBytes, &offset, &dataBytes);
    sub_0000000143525100(pArg1, &((char*)data)[offset], dataBytes);
    if (bytes)
    {
        bytes->n00 = offset + dataBytes;
    }
}
