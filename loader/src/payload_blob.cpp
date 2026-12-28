__asm__(
    ".section .rodata\n"
    ".balign 16\n"
    ".globl payload_blob_start\n"
    "payload_blob_start:\n"
    ".incbin \"libinvgrannylegacy.so\"\n"
    ".globl payload_blob_end\n"
    "payload_blob_end:\n"
    ".section .text\n"
);
