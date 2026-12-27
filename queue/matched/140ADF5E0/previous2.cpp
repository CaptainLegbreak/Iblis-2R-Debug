// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140ADF5E0;
struct Object_140ADF5E0
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
};

int sub_0000000140382210(void*);   // 0x0000000140382210
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140AE5DA0(void*);   // 0x0000000140AE5DA0

// 0x0000000140ADF5E0
int SoundGetNumSoundEnviron()
{
    Object_140ADF5E0* pLocal1 = (Object_140ADF5E0*)DATATBLS_GetDataTables(3);
    return sub_0000000140382210(sub_0000000140AE5DA0(&pLocal1->n500));
}
