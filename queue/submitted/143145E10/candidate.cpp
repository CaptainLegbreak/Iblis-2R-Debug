// The code of 0x0000000142D8E260 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_143145E10;
struct Object_143145E10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1A57];
    unsigned char n1A58;                      // 0x1A58
    char _unk0x1A59[0xB7];
    unsigned char n1B10;                      // 0x1B10
};

void sub_000000014305A350(Buffer&);   // 0x000000014305A350
void sub_0000000140356920(Buffer&);   // 0x0000000140356920
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143145BA0(void*);   // 0x0000000143145BA0

// 0x0000000143145E10
void sub_0000000143145E10(Object_143145E10* pArg1)
{
    sub_0000000140356920(*(Buffer*)(&pArg1->n1B10));
    sub_000000014305A350(*(Buffer*)(&pArg1->n1A58));
    sub_0000000143145BA0(&pArg1->n00);
}
