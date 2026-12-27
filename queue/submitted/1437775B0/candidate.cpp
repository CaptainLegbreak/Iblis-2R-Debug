// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;

extern char g_000000014826D25B[];   // 0x000000014826D25B
bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0
void bcStrCopy(Registry_1409A3300*, long long, void*);   // 0x0000000143776A30
// iblis: differs the caller passes 8 bytes
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
void* sub_0000000143777FC0(long long, long long, unsigned char);   // 0x0000000143777FC0
void sub_00000001437780C0(void*, void*, unsigned char);   // 0x00000001437780C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014377EBB0(void*, unsigned char*);   // 0x000000014377EBB0

// one object in the frame
struct Group_1437775B0_1
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal4;
};

// 0x00000001437775B0
void* sub_00000001437775B0(void* dst, void* dstLen, unsigned char value)
{
    Group_1437775B0_1 charLiteralBuffer;
    charLiteralBuffer.nLocal1 = 39;
    charLiteralBuffer.nLocal2 = value;
    charLiteralBuffer.nLocal3 = 39;
    charLiteralBuffer.nLocal4 = 0;
    void* charLiteral = g_000000014826D25B;
    switch (value)
    {
    case 92:
    {
        charLiteral = (void*)"'\\\\'";
        break;
    }
    case 39:
    {
        charLiteral = (void*)"'\\''";
        break;
    }
    case 10:
    {
        charLiteral = (void*)"'\\n'";
        break;
    }
    case 13:
    {
        charLiteral = (void*)"'\\r'";
        break;
    }
    case 9:
    {
        charLiteral = (void*)"'\\t'";
        break;
    }
    default:
    {
        if (bcIsPrint((char)value))
        {
            charLiteral = &charLiteralBuffer.nLocal1;
        }
    }
    }
    if (!(char)((unsigned char*)charLiteral)[0])
    {
        return sub_0000000143777FC0((long long)dst, (long long)dstLen, value);
    }
    bcStrCopy((Registry_1409A3300*)dst, (long long)dstLen, charLiteral);
    sub_0000000143776B80(dst, dstLen, (void*)" (");
    unsigned char nLocal6 = value;
    int uint8Buffer;
    sub_000000014377EBB0(&uint8Buffer, &nLocal6);
    sub_0000000143776B80(dst, dstLen, &uint8Buffer);
    sub_0000000143776B80(dst, dstLen, (void*)", ");
    sub_00000001437780C0(dst, dstLen, value);
    return sub_0000000143776B80(dst, dstLen, (void*)")");
}
