// The code of 0x00000001408AF210 with other addresses and constants; the names are placeholders.
struct Object_143AD82B0;
struct Object_140900050;
struct Object_140900050
{
    char _unk0x00[0xE0];
    void* pE0;                              // 0xE0
};

void* fclose(Object_143AD82B0*);   // 0x0000000143AD82B0

// 0x0000000140900050
int sub_0000000140900050(Object_140900050* pArg1)
{
    return (int)fclose((Object_143AD82B0*)pArg1->pE0);
}
