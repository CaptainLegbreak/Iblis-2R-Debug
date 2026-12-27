// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014372AC80
unsigned char edid_decode_manufacturer_id(unsigned short vendor_id, unsigned char* pArg2)
{
    pArg2[0] = (unsigned char)((vendor_id >> 10 & 0x1F) + 64);
    pArg2[1] = (unsigned char)((vendor_id >> 5 & 0x1F) + 64);
    pArg2[2] = (unsigned char)((vendor_id & 0x1F) + 64);
    return 1;
}
