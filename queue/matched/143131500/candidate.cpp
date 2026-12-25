// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143131500;
struct Object_143131500_1;
struct Object_143131500_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* ap18[1];                          // 0x18
};
struct Object_143131500
{
    void* _unk0x00[2];
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670

// 0x0000000143131500
void sub_0000000143131500(Object_143131500_1* pArg1, void* pArg2)
{
    Object_143131500 tLocal1;
    sub_0000000142B6DCD0(&tLocal1, nullptr);
    sub_0000000142B6ECA0(&pArg1->n08, &tLocal1);
    sub_0000000142B6E9B0(&tLocal1);
    void* pLocal2;
    sub_0000000142C86F30(&pLocal2, nullptr);
    sub_0000000142CA1670(&pArg1->ap18[0], &pLocal2);
    sub_0000000142B6E870(&pLocal2);
    void* pLocal3;
    sub_0000000142C86F30(&pLocal3, nullptr);
    sub_0000000142CA1670(&pArg1->ap18[1], &pLocal3);
    sub_0000000142B6E870(&pLocal3);
    void* pLocal4;
    sub_0000000142C86F30(&pLocal4, nullptr);
    sub_0000000142CA1670(&pArg1->ap18[2], &pLocal4);
    sub_0000000142B6E870(&pLocal4);
    void* pLocal5;
    sub_0000000142C86F30(&pLocal5, nullptr);
    sub_0000000142CA1670(&pArg1->ap18[3], &pLocal5);
    sub_0000000142B6E870(&pLocal5);
}
