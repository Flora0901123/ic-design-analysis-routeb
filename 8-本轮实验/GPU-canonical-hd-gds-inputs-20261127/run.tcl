drc off
gds read source-library-with-root.gds
load routeb_canonical_hd_library_root
select top cell
gds write canonical-hd-library.gds
puts ROUTEB_CANONICAL_HD_LIBRARY_WRITTEN
quit -noprompt
