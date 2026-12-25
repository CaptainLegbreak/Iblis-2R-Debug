// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CD8B0;
struct Object_1434CD8B0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001434CD900(long long, int);   // 0x00000001434CD900

// 0x00000001434CD8B0
void* sub_00000001434CD8B0(long long nArg1)
{
    int nLocal1 = ((Object_1434CD8B0*)nArg1)->n00;
    ++nArg1;
    int nLocal2 = nLocal1;
    return sub_00000001434CD900(nArg1, nLocal2);
}
