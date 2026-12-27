// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144BB5830;
struct Object_144BB5830
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

namespace google { namespace protobuf { namespace io { namespace CodedOutputStream { void* WriteLittleEndian64ToArray(void* value, void* target); } } } }

// 0x0000000144BB5830
void* google::protobuf::io::CodedOutputStream::WriteLittleEndian64ToArray(void* value, void* target)
{
    unsigned int part0 = (int)value;
    unsigned int part1 = (unsigned int)((unsigned long long)(long long)value >> 32);
    ((Object_144BB5830*)target)->an00[0] = (unsigned char)part0;
    ((Object_144BB5830*)target)->an00[1] = (unsigned char)(part0 >> 8);
    ((Object_144BB5830*)target)->an00[2] = (unsigned char)(part0 >> 16);
    ((Object_144BB5830*)target)->an00[3] = (unsigned char)(part0 >> 24);
    ((Object_144BB5830*)target)->an00[4] = (unsigned char)part1;
    ((Object_144BB5830*)target)->an00[5] = (unsigned char)(part1 >> 8);
    ((Object_144BB5830*)target)->an00[6] = (unsigned char)(part1 >> 16);
    ((Object_144BB5830*)target)->an00[7] = (unsigned char)(part1 >> 24);
    return &((Object_144BB5830*)target)->n08;
}
