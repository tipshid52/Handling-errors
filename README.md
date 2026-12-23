# Handling-errors

Make shure to replace the statement in the try block with one attempting to resize the string variable
lang.resize( 3 * num ) ;

After the catch block, ad a second catch block to handle general exceptions
catch ( exception &e )
{
  cerr << "Exception: " << e.what() << endl ;
  cerr << "Exception Type: " << typeid( e ).name() << endl ;
}

save and compile & run and the output changes

Now replace the statement in the try block with one attempting to opena non existent filke
ifstream reader( "absent.txt" ) ;
if ( ! reader ) throw logic_error ("file not found") ;

save and compile and run the program and the output changes.

Now run the first code before u edit it, then u can edit da code to wtv i wrote.
nya!~ >_<
