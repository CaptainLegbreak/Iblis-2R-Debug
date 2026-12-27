// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct monitor_descriptor;
struct monitor_descriptor
{
    unsigned short reserved1;               // 0x00
    unsigned char reserved2;                // 0x02
    unsigned char data_type;                // 0x03
    unsigned char reserved3;                // 0x04
};


// 0x000000014372B3C0
bool sub_000000014372B3C0(void* pArg1, monitor_descriptor* descriptor)
{
    return !descriptor->reserved1 && !descriptor->reserved2 && !descriptor->reserved3 && descriptor->data_type == 252;
}
