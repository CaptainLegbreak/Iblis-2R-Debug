// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535BA00;
struct Object_14535BA00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014535AAB0(void*, void*);   // 0x000000014535AAB0
void sub_000000014535B3F0(void*);   // 0x000000014535B3F0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014535D300(void*, void*);   // 0x000000014535D300
void* ConvertStringCertificateToContext(void*, void*);   // 0x0000000145362D20

// 0x000000014535BA00
unsigned char sub_000000014535BA00(Object_14535BA00* pArg1, void* pArg2)
{
    void* pLocal1 = ConvertStringCertificateToContext(pArg1->p00, pArg2);
    if (!pLocal1)
        return 0;
    void* pLocal2;
    sub_000000014535D300(pArg1->p08, sub_000000014535AAB0(&pLocal2, pLocal1));
    sub_000000014535B3F0(&pLocal2);
    return 1;
}
