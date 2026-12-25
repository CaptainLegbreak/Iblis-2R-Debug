// The code of 0x0000000142F9D940 with other addresses and constants; the names are placeholders.
struct Object_142C83F70;
struct Object_142C83F70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* p58;                              // 0x58
};

void sub_0000000142BB4CE0(void*);   // 0x0000000142BB4CE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142BB56B0(void*);   // 0x0000000142BB56B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142C83F70
void* sub_0000000142C83F70(Object_142C83F70* pArg1)
{
    sub_0000000142BB56B0(&pArg1->n00);
    sub_0000000142BB4CE0(&pArg1->n30);
    pArg1->p58 = 0;
    return pArg1;
}
