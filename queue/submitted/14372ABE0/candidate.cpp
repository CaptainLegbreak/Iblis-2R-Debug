// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014372ABE0
unsigned char edid_encode_manufacturer_id(char* vendor_name, unsigned short* vendor_id)
{
    *vendor_id = (unsigned short)((vendor_name[0] - 64 & 0x1F) << 10);
    *vendor_id |= (vendor_name[1] - 64 & 0x1F) << 5;
    *vendor_id |= vendor_name[2] - 64 & 0x1F;
    return 1;
}
