//go:build android && cgo

// Go's cgo TLS data is only 8-byte aligned. Android's arm64 Bionic linker
// rejects executables whose PT_TLS segment has p_align < 64, so keep one
// over-aligned TLS object in the binary and reference it to retain it.
__thread char cadence_tls_alignment_pad __attribute__((aligned(64), used));

void cadence_tls_alignment_touch(void) {
	cadence_tls_alignment_pad = 1;
}
