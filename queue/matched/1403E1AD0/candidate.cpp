// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E1AD0;
struct Object_1403E1AD0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned int n44;                       // 0x44
};

void* sub_00000001403CE600(void*, char, void*);   // 0x00000001403CE600
void* sub_00000001403DC2A0(void*);   // 0x00000001403DC2A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403E1AD0
void* sub_00000001403E1AD0(Object_1403E1AD0* pArg1)
{
    long long nLocal1 = (unsigned long long)(long long)sub_00000001403DC2A0(&pArg1->n08) / 16 * (unsigned long long)pArg1->n44;
    return sub_00000001403CE600(pArg1->p00, pArg1->n40, (void*)nLocal1);
}
