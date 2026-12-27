// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143529E60;
struct Object_143529E60
{
    int n00;                            // 0x00
};


namespace Private { void Load(Object_143529E60* pArg1, void* b); }

// 0x0000000143529E60
void Private::Load(Object_143529E60* pArg1, void* b)
{
    pArg1->n00 = ((unsigned char*)b)[0] << 24 | ((unsigned char*)b)[1] << 16 | ((unsigned char*)b)[2] << 8 | ((unsigned char*)b)[3];
}
